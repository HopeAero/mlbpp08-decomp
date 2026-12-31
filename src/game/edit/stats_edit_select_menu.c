/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct { u32 v[2]; } Ids2E7F7C;
static inline void Copy2E7F7C(Ids2E7F7C *dst, const Ids2E7F7C *src) {
    *dst = *src;
}
typedef struct { s32 a, b, c; } Src302304;
typedef struct { s32 a, b, c, pad; } Dst302304;
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
struct Base302304 {};
typedef void (Base302304::*BaseFn302304)();
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
#pragma cplusplus on
struct VObj2F4F00 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual u8 *v20();
};
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
#pragma cplusplus on
struct VObj2E5244 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void *Screen_GetLayer(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class VObj2E22FC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(f32, f32); };
extern "C" VObj2E22FC *Screen_CreatePanel(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
class V32FBDC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(int, int); };
#pragma cplusplus reset
#pragma cplusplus on
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
typedef struct { s32 d, v; void (*fn)(); } Pmf12;
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern void Screen_AttachNode();
#pragma cplusplus on
struct Cls302040 {
    void f0(); void f1(); void f2(); void f3();
    void f4(); void f5(); void f6(); void f7();
};
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Pane_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern void *Memory_New(u32);
extern void *memset(void *, int, unsigned long);
/* One 0xE4-byte record; its last part has a constructor (Player_ClearAbilities) and a destructor (Traits_Destroy). */
typedef struct { u8 pad0[0x7C]; u8 unk7C[0x68]; } Rec2ED044;
/* The object gEditSession points to. */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0xA];
    s32 unkC;
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    Rec2ED044 recs[4];
} Obj2ED044;
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern void Picture_SetData(void *, void *);
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
extern void Memory_Delete(void *);

const s32 lbl_1_rodata_255B0[11] = {
    0x1F, 0x486, 0x9D4, 0x689, 0x134, 0x647, 0xD5, 0x487, 0x5AE, 0, 0
};
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *StatsEditSelectMenu_New(void *arg0) {
    extern void *Memory_New(u32);
    extern void *Task_Start(void *, void *, s32);
    extern void *StatsEditSelectMenu_Create(void *);
    void *p = Memory_New(0x10000 - 0x1430);
    if (p != 0) {
        p = StatsEditSelectMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
/* the player list of the arranged team: 14 players per page in two columns, with the figures of the chosen one */
class Node2DF5B8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void setVisible(s32);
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
    virtual void setSize(f32, f32);
    virtual void vf40();
    virtual void vf44(s32);
    u8 unk04[0xFC];
};
struct Screen2DEA34 {
    void *vtbl;
    u8 unk0004[0x2934];
    void *request;
    u32 flags;
    s32 count;
    s32 players[200];
    u16 stats[200][4];
    u16 shownStats[200][4];
    u8 pad38E4[0xC];
    u8 model[0xE0];
    s32 cursor;
    f32 cellWidth;
    f32 cellHeight;
    s32 button;
    s16 pageCount;
    s16 page;
    s16 nextPage;
    u8 message[0x9C42];
    s32 state;
    Node2DF5B8 *listFrame;
    Node2DF5B8 *statFrame;
    u8 unkD634[0xC];
    Node2DF5B8 title;
    void *titleModel;
    Node2DF5B8 *cursorFrame;
    void *picture;
    void *stat2Text;
    void *stat1Text;
    void *stat0Text;
    void *stat3Text;
    void *listModel;
    void *unkD760;
    void *statModel;
    u8 unkD768[8];
    Node2DF5B8 statBack;
    Node2DF5B8 header;
    Node2DF5B8 listBack[2];
    Node2DF5B8 *pageText;
    Node2DF5B8 *cells[14];
    u8 unkDBAC[4];
    Node2DF5B8 marks[14];
    Node2DF5B8 *arrows[2];
    u8 unkE9B8[8];
    Node2DF5B8 arrowKeys[2];
    Node2DF5B8 *dialog;
    void *loader;
};
extern s32 s_listModels_2DEA34[9] ;
extern s32 s_statModels_2DEA34[19] ;
extern "C" {
extern void MenuScreen_Create(void *);
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, int);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, u32, u32);
extern void MenuScreen_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern s32 Player_IsValidSaved(void *);
extern s16 Player_GetRunsBattedIn(void *);
extern s16 Player_GetHomeRuns(void *);
extern s16 Player_GetBattingAverage(void *);
extern s16 Player_GetEarnedRunAverage(void *);
extern void *lbl_1_data_73C80[];
extern u8 *gMatch;
void PlayerStats_Copy(u16 *__restrict arg0, u16 *__restrict arg1);
void *MyDataSession_Get(void);
}
extern "C" void *StatsEditSelectMenu_Create(void *arg0) {
    s32 i;
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    MenuScreen_Create(self);
    self->vtbl = ((u8 *)lbl_1_data_73C80);
    Pane_Create(self->model);
    Picture_Create(&self->title);
    Picture_Create(&self->statBack);
    Picture_Create(&self->header);
    __construct_array(self->listBack, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(self->marks, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 14);
    __construct_array(self->arrowKeys, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    for (i = 0; i < 200; i++) {
        self->players[i] = 0;
        self->stats[i][0] = 0x3FF;
        self->stats[i][1] = 0x3FF;
        self->stats[i][2] = 0x3FF;
        self->stats[i][3] = 0x3FFF;
    }
    self->count = 0;
    for (i = 0; i < 200; i++) {
        if (Player_IsValidSaved(gMatch + 0xECD0 + i * 0xE4) != 0) {
            self->players[self->count] = (s32)(gMatch + 0xECD0 + i * 0xE4);
            self->stats[self->count][0] = Player_GetRunsBattedIn((void *)self->players[self->count]);
            self->stats[self->count][1] = Player_GetHomeRuns((void *)self->players[self->count]);
            self->stats[self->count][2] = Player_GetBattingAverage((void *)self->players[self->count]);
            self->stats[self->count][3] = Player_GetEarnedRunAverage((void *)self->players[self->count]);
            PlayerStats_Copy(self->shownStats[self->count], self->stats[self->count]);
            self->count++;
        }
    }
    if (MyDataSession_Get() != 0) {
        self->page = ((s16 *)MyDataSession_Get())[2];
        self->nextPage = ((s16 *)MyDataSession_Get())[3];
        self->cursor = ((s32 *)MyDataSession_Get())[2];
    } else {
        self->page = 0;
        self->nextPage = 0;
        self->cursor = 0;
    }
    self->flags = 1;
    self->pageCount = (self->count - 1) / 14 + 1;
    self->button = 0;
    for (i = 0; i < 14; i++) {
        self->cells[i] = 0;
    }
    self->state = 6;
    self->loader = 0;
    self->titleModel = 0;
    self->cursorFrame = 0;
    self->stat2Text = 0;
    self->stat1Text = 0;
    self->stat0Text = 0;
    self->stat3Text = 0;
    self->listModel = 0;
    self->unkD760 = 0;
    self->statModel = 0;
    self->pageText = 0;
    self->arrows[0] = 0;
    self->arrows[1] = 0;
    self->dialog = 0;
    return self;
}
#pragma cplusplus reset

void PlayerStats_Copy(u16 *__restrict arg0, u16 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
}
#pragma cplusplus on
struct Part2DEE8C {
    virtual ~Part2DEE8C();
};
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *StatsEditSelectMenu_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    if (arg0 != 0) {
        self->vtbl = ((u8 *)lbl_1_data_73C80);
        for (i = 0, off = 0; i < 14; i++, off += 4) {
            Part2DEE8C *cell = *(Part2DEE8C **)((u8 *)self + off + 0xDB74);
            if (cell != 0) {
                if (cell != 0) {
                    delete cell;
                    *(Part2DEE8C **)((u8 *)self + (u32)off + 0xDB74) = 0;
                }
            }
        }
        if (self->titleModel != 0) {
            delete (Part2DEE8C *)self->titleModel;
            self->titleModel = 0;
        }
        if (self->cursorFrame != 0) {
            delete (Part2DEE8C *)self->cursorFrame;
            self->cursorFrame = 0;
        }
        if (self->stat2Text != 0) {
            delete (Part2DEE8C *)self->stat2Text;
            self->stat2Text = 0;
        }
        if (self->stat1Text != 0) {
            delete (Part2DEE8C *)self->stat1Text;
            self->stat1Text = 0;
        }
        if (self->stat0Text != 0) {
            delete (Part2DEE8C *)self->stat0Text;
            self->stat0Text = 0;
        }
        if (self->stat3Text != 0) {
            delete (Part2DEE8C *)self->stat3Text;
            self->stat3Text = 0;
        }
        if (self->listModel != 0) {
            delete (Part2DEE8C *)self->listModel;
            self->listModel = 0;
        }
        if (self->unkD760 != 0) {
            delete (Part2DEE8C *)self->unkD760;
            self->unkD760 = 0;
        }
        if (self->statModel != 0) {
            delete (Part2DEE8C *)self->statModel;
            self->statModel = 0;
        }
        if (self->pageText != 0) {
            delete (Part2DEE8C *)self->pageText;
            self->pageText = 0;
        }
        if (self->arrows[0] != 0) {
            delete (Part2DEE8C *)self->arrows[0];
            self->arrows[0] = 0;
        }
        if (self->arrows[1] != 0) {
            delete (Part2DEE8C *)self->arrows[1];
            self->arrows[1] = 0;
        }
        if (self->dialog != 0) {
            delete (Part2DEE8C *)self->dialog;
            self->dialog = 0;
        }
        if (self->statFrame != 0) {
            delete (Part2DEE8C *)self->statFrame;
            self->statFrame = 0;
        }
        if (self->listFrame != 0) {
            delete (Part2DEE8C *)self->listFrame;
            self->listFrame = 0;
        }
        __destroy_arr(self->arrowKeys, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->marks, (void *)Picture_Destroy, 0x100, 14);
        __destroy_arr(self->listBack, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(&self->header, -1);
        Picture_Destroy(&self->statBack, -1);
        Picture_Destroy(&self->title, -1);
        Pane_Destroy(self->model, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void StatsEditSelectMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_255B0, 1);
    Screen_SetState(arg0, 2);
}

void StatsEditSelectMenu_Build(u8 *arg0) {
    extern void *MenuSavePort_New(void *, s32);
    extern void StatsEditSelectMenu_BuildParts(void *);
    extern void MenuScreen_Build(void *);
    extern int Screen_SetState();
    *(void **)(arg0 + 0x2938) = MenuSavePort_New(arg0, 0);
    MenuScreen_Build(arg0);
    StatsEditSelectMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

void* MyDataSession_Get(void);
extern int Screen_SetState();
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" void StatsEditSelectMenu_UpdateList(void *);
extern "C" void StatsEditSelectMenu_UpdateDoneButton(void *);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void StatsEditSelectMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    switch (*(u32 *)(arg0 + 0x293C) & 3) {
    case 1:
        StatsEditSelectMenu_UpdateList(arg0);
        break;
    case 2:
        StatsEditSelectMenu_UpdateDoneButton(arg0);
        break;
    }
    if (Input_IsCancelPressed(0) != 0) {
        ((V32FBDC *)arg0)->vC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}
extern "C" f32 Pane_GetX(void *);
extern "C" f32 Pane_GetY(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void StatsEditSelectMenu_Refresh(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xD744) != 0 && *(s32 *)(arg0 + 0xDB74) != 0) {
        f32 px = Pane_GetX(*(void **)(arg0 + 0xDB74));
        s32 n = *(s32 *)(arg0 + 0x39d0);
        f32 ox = *(f32 *)(arg0 + 0x39d4) * (f32)(n % 2);
        f32 sx = ox + px;
        f32 x = sx - 5.0f;
        f32 py = Pane_GetY(*(void **)(arg0 + 0xDB74));
        f32 oy = *(f32 *)(arg0 + 0x39d8) * (f32)(*(s32 *)(arg0 + 0x39d0) / 2);
        f32 sy = oy + py;
        f32 y = sy - 5.0f;
        Pane_SetPosXY(*(void **)(arg0 + 0xD744), x, y);
        (*(VObj2E5244 **)(arg0 + 0xD744))->vf10(1);
    }
}
class V2DF534 {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32 arg);
};
extern "C" void StatsEditSelectMenu_StartLeave(u8 *self) {
    if (MyDataSession_Get() != 0) {
        ((s16 *)MyDataSession_Get())[2] = *(s16 *)(self + 0x39e2);
        ((s16 *)MyDataSession_Get())[3] = *(s16 *)(self + 0x39e2);
        ((s32 *)MyDataSession_Get())[2] = *(s32 *)(self + 0x39d0);
    }
    V2DF534 *o = *(V2DF534 **)(self + 0x10000 - 0x28bc);
    if (o != 0) {
        o->vf10(0);
    }
}

extern "C" void fn_1_E5030(void *, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetAverage(void *, u16, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetDecimal(void *, s16, s16, s32, s32, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" VObj2E5244 *PlayerCard_GetNode(void *);
extern "C" void PlayerCard_SetVisible(void *, s32);
extern "C" void PlayerCard_SetPlayer(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" u8 Player_GetMainPosition(s32);
extern "C" s32 Input_GetButtonPicture(s32, s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" void NumberText_SetPageOf(void *, s32, s32, s32, s32, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *StretchFrame_New(void *, s32);
extern "C" void StretchFrame_SetSize(void *, f32, f32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void YesNoWindow_SetPictureFromFile(void *, s32, s32, s32, s32);
extern "C" void YesNoWindow_SetBoxSize(void *, s32, s32);
extern "C" void StatsEditSelectMenu_RefreshPages(u8 *arg0);
extern "C" void StatsEditSelectMenu_ShowPlayer(void *);
static inline s32 PageDigits(s32 x) {
    s32 digits = 0;
    digits++;
    digits += (x / 10 >= 1);
    return digits;
}
#pragma fp_contract off
extern "C" void StatsEditSelectMenu_BuildParts(void *arg0) {
    s16 *pos;
    s32 i;
    s32 col;
    s32 line;
    s32 j;
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;

    fn_1_E5030(self, 0x486, 0x4002D9EC);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);

    self->titleModel = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->titleModel, 0x486, 0x4002D904);
    Screen_AttachNode(&self->title, Screen_GetLayer(self, 0xC));
    Picture_SetData(&self->title, SurfBuilder_Build(self->titleModel, 1));
    Pane_SetRoot(&self->title, 0);

    self->statFrame = (Node2DF5B8 *)Screen_CreatePanel(Screen_GetLayer(self, 0xC), 0);
    Panel_SetPalette(self->statFrame, 3);
    self->statFrame->setSize(320.0f, 94.0f);
    self->statFrame->setVisible(1);
    Pane_SetPosXY(self->statFrame, 14.0f, 66.0f);
    Pane_SetRoot(self->statFrame, 0);

    self->statModel = SurfBuilder_Create(0x40);
    for (i = 0; i < 19; i++) {
        SurfBuilder_AddFromFile(self->statModel, 0x487, s_statModels_2DEA34[i]);
    }
    SurfBuilder_AddGroup(self->statModel, 0x487, 0x40011A2C);
    Screen_AttachNode(&self->statBack, self->statFrame);
    Picture_SetData(&self->statBack, SurfBuilder_Build(self->statModel, 1));
    Pane_SetRoot(&self->statBack, 0);
    self->statBack.setVisible(1);
    Pane_SetX(&self->statBack, 10.0f);
    Pane_SetY(&self->statBack, 7.0f);

    self->stat2Text = NumberText_Create(self->statFrame, 0, 0x10);
    NumberText_SetSpacing(self->stat2Text, 3);
    Pane_SetRoot(self->stat2Text, 0);
    NumberText_SetAlign(self->stat2Text, 1);
    if (self->stats[0][2] == 0x3FF) {
        NumberText_SetAverage(self->stat2Text, 100, 1);
    } else {
        NumberText_SetAverage(self->stat2Text, self->stats[0][2], 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000C4);
    Pane_SetPosXY(self->stat2Text, pos[0] + 10, pos[1] + 7);

    self->stat1Text = NumberText_Create(self->statFrame, 0, 0x10);
    NumberText_SetSpacing(self->stat1Text, 3);
    Pane_SetRoot(self->stat1Text, 0);
    NumberText_SetAlign(self->stat1Text, 1);
    if (self->stats[0][1] == 0x3FF) {
        NumberText_SetValue(self->stat1Text, 100, 3, 1);
    } else if ((s32)self->stats[0][1] > 99) {
        NumberText_SetValue(self->stat1Text, self->stats[0][1], 3, 0);
    } else if ((s32)self->stats[0][1] > 9) {
        NumberText_SetValue(self->stat1Text, self->stats[0][1], 2, 0);
    } else {
        NumberText_SetValue(self->stat1Text, self->stats[0][1], 1, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000C8);
    Pane_SetPosXY(self->stat1Text, pos[0] + 10, pos[1] + 7);

    self->stat0Text = NumberText_Create(self->statFrame, 0, 0x10);
    NumberText_SetSpacing(self->stat0Text, 3);
    Pane_SetRoot(self->stat0Text, 0);
    NumberText_SetAlign(self->stat0Text, 1);
    if (self->stats[0][0] == 0x3FF) {
        NumberText_SetValue(self->stat0Text, 100, 3, 1);
    } else if ((s32)self->stats[0][0] > 99) {
        NumberText_SetValue(self->stat0Text, self->stats[0][0], 3, 0);
    } else if ((s32)self->stats[0][0] > 9) {
        NumberText_SetValue(self->stat0Text, self->stats[0][0], 2, 0);
    } else {
        NumberText_SetValue(self->stat0Text, self->stats[0][0], 1, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000CC);
    Pane_SetPosXY(self->stat0Text, pos[0] + 10, pos[1] + 7);

    self->stat3Text = NumberText_Create(self->statFrame, 0, 0x10);
    NumberText_SetSpacing(self->stat3Text, 3);
    Pane_SetRoot(self->stat3Text, 0);
    NumberText_SetAlign(self->stat3Text, 1);
    if (self->stats[0][3] == 0x3FFF) {
        NumberText_SetDecimal(self->stat3Text, 10, 10, 2, 1, 1);
    } else {
        NumberText_SetDecimal(self->stat3Text, self->stats[0][3] / 100, self->stats[0][3] % 100, 2, 1, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000D0);
    Pane_SetPosXY(self->stat3Text, pos[0] + 10, pos[1] + 7);

    if (self->count != 0) {
        if (self->players[0] != 0) {
            if (Player_GetMainPosition(self->players[0]) == 1) {
                self->picture = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 0, 0);
            } else {
                self->picture = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 1, 0);
            }
        } else {
            self->picture = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 1, 0);
        }
        PlayerCard_SetPos(self->picture, 337.0f, 65.0f);
        Pane_SetRoot(PlayerCard_GetNode(self->picture), 0);
        PlayerCard_SetVisible(self->picture, 1);
        if (self->players[0] != 0) {
            PlayerCard_SetPlayer(self->picture, self->players[0]);
        }
    }

    self->listFrame = (Node2DF5B8 *)Screen_CreatePanel(Screen_GetLayer(self, 0xB), 0);
    self->listFrame->setSize(320.0f, 256.0f);
    self->listFrame->setVisible(1);
    Pane_SetPosXY(self->listFrame, 14.0f, 157.0f);
    Pane_SetRoot(self->listFrame, 0);

    self->listModel = SurfBuilder_Create(0x40);
    for (i = 0; i < 9; i++) {
        SurfBuilder_AddFromFile(self->listModel, 0x486, s_listModels_2DEA34[i]);
    }
    Screen_AttachNode(&self->listBack[0], Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&self->listBack[0], 0);
    Picture_SetData(&self->listBack[0], SurfBuilder_Build(self->listModel, 1));
    self->listBack[0].setVisible(1);

    Screen_AttachNode(&self->header, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&self->header, 0);
    Picture_Load(&self->header, 0x486, 0x4002DA28);
    Pane_SetPosXY(&self->header, 75.0f, 167.0f);

    if (self->pageCount > 1) {
        self->pageText = (Node2DF5B8 *)NumberText_Create(Screen_GetLayer(self, 0xB), 1, 0x10);
        Pane_SetRoot(self->pageText, 0);
        NumberText_SetAlign(self->pageText, 1);
        NumberText_SetPageOf(self->pageText, self->page + 1, self->pageCount, PageDigits(self->page + 1), PageDigits(self->pageCount), 0);
        pos = Layout_GetPlace(0x486, 0x4000CC1C);
        Pane_SetPosXY(self->pageText, pos[0], pos[1]);

        for (i = 0; i < 2; i++) {
            Screen_AttachNode(&self->arrowKeys[i], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(&self->arrowKeys[i], 0);
            if (i == 0) {
                Picture_Load(&self->arrowKeys[i], 0x1F, Input_GetButtonPicture(8, 0));
                pos = Layout_GetPlace(0x486, 0x4000CBD4);
            } else {
                Picture_Load(&self->arrowKeys[i], 0x1F, Input_GetButtonPicture(9, 0));
                pos = Layout_GetPlace(0x486, 0x4000CBD8);
            }
            Pane_SetPosXY(&self->arrowKeys[i], pos[0], pos[1]);
        }
        self->arrowKeys[0].setVisible(0);
        self->arrowKeys[1].setVisible(0);

        for (i = 0; i < 2; i++) {
            self->arrows[i] = (Node2DF5B8 *)Screen_CreateButtonIcon(Screen_GetLayer(self, 0xB), i);
            Pane_SetRoot(self->arrows[i], 0);
            self->arrows[i]->setVisible(1);
            if (i == 0) {
                pos = Layout_GetPlace(0x486, 0x4000CBDC);
            } else {
                pos = Layout_GetPlace(0x486, 0x4000CBE0);
            }
            Pane_SetPosXY(self->arrows[i], pos[0], pos[1]);
        }
        self->arrows[0]->setVisible(0);
        self->arrows[1]->setVisible(0);
    }

    if (self->count != 0) {
        s32 n = self->count > 14 ? 14 : self->count;
        f32 left;
        f32 top;

        pos = Layout_GetPlace(0x486, 0x4000CC24);
        left = pos[0];
        top = pos[1];
        Layout_GetPlace(0x486, 0x4000CC28);
        self->cellWidth = 137.0f;
        Layout_GetPlace(0x486, 0x4000CC2C);
        self->cellHeight = 28.0f;
        for (j = 0; j < n; j++) {
            col = j % 2;
            line = j / 2;
            self->cells[j] = (Node2DF5B8 *)PlayerPlate_New(Screen_GetLayer(self, 0xB), 1);
            self->cells[j]->vf44(self->players[j]);
            Pane_SetRoot(self->cells[j], 0);
            self->cells[j]->setVisible(1);
            Pane_SetPosXY(self->cells[j], left + col * self->cellWidth, top + line * self->cellHeight);

            Screen_AttachNode(&self->marks[j], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(&self->marks[j], 0);
            if (self->players[j] != 0) {
                self->marks[j].setVisible(1);
            } else {
                self->marks[j].setVisible(0);
            }
            if (self->stats[j][2] == 0x3FF) {
                Picture_Load(&self->marks[j], 0x486, 0x4000D4AC);
            } else {
                Picture_Load(&self->marks[j], 0x486, 0x4000D440);
            }
            Pane_SetPosXY(&self->marks[j], 98.0f + (left + col * self->cellWidth), top + line * self->cellHeight);
        }

        self->cursorFrame = (Node2DF5B8 *)StretchFrame_New(Screen_GetLayer(self, 0xB), 0);
        Pane_SetRoot(self->cursorFrame, 0);
        StretchFrame_SetSize(self->cursorFrame, 136.0f, 38.0f);
        self->cursorFrame->setVisible(0);
        f32 x = self->cellWidth * (self->cursor % 2) + Pane_GetX(self->cells[0]) - 5.0f;
        f32 y = self->cellHeight * (self->cursor / 2) + Pane_GetY(self->cells[0]) - 5.0f;
        Pane_SetPosXY(self->cursorFrame, x, y);
    }

    self->dialog = (Node2DF5B8 *)YesNoWindow_Add(Screen_GetLayer(self, 0xD), 0, 3, 0, 0);
    YesNoWindow_SetPictureFromFile(self->dialog, 0x5AE, 0x40000558, 1, 0x19);
    self->dialog->setVisible(0);
    YesNoWindow_SetBoxSize(self->dialog, 0x13D, 0xA0);
    YesNoWindow_SetBoxSize(self->dialog, 0x152, 0xBB);
    StatsEditSelectMenu_RefreshPages((u8 *)self);
    StatsEditSelectMenu_ShowPlayer(self);
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
/* the cursor is on the picture's button: goes back to the list, or accepts */
#pragma function_align 4
extern "C" void StatsEditSelectMenu_UpdateDoneButton(void *arg0) {
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    u32 back = 0;
    s32 changed = 0;
    if (self->count != 0) {
        if (Input_IsUpPressed(0) != 0) {
            self->flags = (self->flags & ~3) | 1;
            self->cursor = self->cursor % 2 + 12;
            while (self->cursor + self->page * 14 >= self->count) {
                self->cursor -= 2;
            }
            changed = 1;
            back = 1;
        } else if (Input_IsDownPressed(0) != 0) {
            self->flags = (self->flags & ~3) | 1;
            self->cursor = self->cursor % 2;
            if (self->cursor + self->page * 14 >= self->count) {
                self->cursor = 0;
            }
            changed = 1;
            back = 1;
        } else if (Input_IsLeftPressed(0) != 0) {
            self->button ^= 1;
            changed = 1;
            back = 1;
        } else if (Input_IsRightPressed(0) != 0) {
            self->button ^= 1;
            changed = 1;
            back = 1;
        } else if (Input_IsAcceptPressed(0) != 0) {
            self->state = 0;
            Screen_SetState(self, 0xF);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            changed = 1;
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            changed = 1;
        }
    }
    if (changed != 0) {
        if (back == 1) {
            Pane_SetPosXY(self->cursorFrame, 385.0f, 10.0f);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if ((self->flags & 3) == 1) {
            PlayerCard_GetNode(self->picture)->vf10(1);
            StretchFrame_SetSize(self->cursorFrame, 136.0f, 38.0f);
            StatsEditSelectMenu_ShowPlayer(self);
        }
    }
}
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void StatsEditSelectMenu_ShowPage(u8 *);
extern "C" s32 Input_IsGroupLeftPressed(s32);
extern "C" s32 Input_IsGroupRightPressed(s32);
/* moves the cursor over the list of players (2 columns, 14 per page) and turns the pages */
#pragma function_align 4
extern "C" void StatsEditSelectMenu_UpdateList(void *arg0) {
    u8 moved;
    u8 turned;
    u8 inList;
    s32 oldCursor;
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    oldCursor = self->cursor;
    moved = 0;
    turned = 0;
    inList = 1;
    s32 col;
    s32 row;
    if (self->count != 0) {
        if (Input_IsUpPressed(0) != 0) {
            self->cursor -= 2;
            if (self->cursor < 0) {
                self->flags = (self->flags & ~3) | 2;
                self->cursor += 14;
            }
            self->cursor = self->cursor % 2 + self->cursor / 2 * 2;
            while (self->cursor + self->page * 14 >= self->count) {
                self->cursor -= 2;
            }
            moved = 1;
            if (self->flags & 2) {
                inList = 0;
            }
        } else if (Input_IsDownPressed(0) != 0) {
            self->cursor += 2;
            if (self->cursor >= 14) {
                self->flags = (self->flags & ~3) | 2;
                self->cursor -= 14;
            }
            col = self->cursor % 2;
            if (self->cursor + self->page * 14 >= self->count) {
                self->cursor = col;
                self->flags = (self->flags & ~3) | 2;
            }
            moved = 1;
            if (self->flags & 2) {
                inList = 0;
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            col = self->cursor % 2;
            row = self->cursor / 2;
            col--;
            if (col < 0) {
                col += 2;
            }
            self->cursor = col + row * 2;
            if (self->cursor + self->page * 14 >= self->count) {
                self->cursor = (self->count - 1) % 2 + row * 2;
            }
            moved = 1;
        } else if (Input_IsRightPressed(0) != 0) {
            col = self->cursor % 2;
            row = self->cursor / 2;
            col++;
            if (col >= 2) {
                col -= 2;
            }
            self->cursor = col + row * 2;
            if (self->cursor + self->page * 14 >= self->count) {
                self->cursor = row * 2;
            }
            moved = 1;
        }
    }
    if (moved == 0) {
        if (Input_IsGroupLeftPressed(0) != 0) {
            if (self->pageCount > 1 && self->nextPage != 0) {
                self->nextPage--;
                turned = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        } else if (Input_IsGroupRightPressed(0) != 0) {
            if (self->pageCount > 1 && self->nextPage < self->pageCount - 1) {
                self->nextPage++;
                turned = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        }
        if (turned == 0) {
            if (Input_IsAcceptPressed(0) != 0) {
                self->state = 4;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(self, 0xF);
            } else if (Input_IsCancelPressed(0) != 0) {
                self->flags = (self->flags & ~3) | 2;
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    }
    if (self->pageCount > 1) {
        if (turned == 1) {
            NumberText_SetPageOf(self->pageText, self->nextPage + 1, self->pageCount, PageDigits(self->nextPage + 1), PageDigits(self->pageCount), 0);
            self->page = self->nextPage;
            StatsEditSelectMenu_ShowPage((u8 *)self);
            moved = 1;
        }
        if (self->page == 0) {
            self->arrows[0]->setVisible(0);
            self->arrows[1]->setVisible(1);
            self->arrowKeys[0].setVisible(0);
            self->arrowKeys[1].setVisible(1);
        } else if (self->page == self->pageCount - 1) {
            self->arrows[0]->setVisible(1);
            self->arrows[1]->setVisible(0);
            self->arrowKeys[0].setVisible(1);
            self->arrowKeys[1].setVisible(0);
        } else {
            self->arrows[0]->setVisible(1);
            self->arrows[1]->setVisible(1);
            self->arrowKeys[0].setVisible(1);
            self->arrowKeys[1].setVisible(1);
        }
    }
    if (moved == 1) {
        if (inList != 0) {
            StatsEditSelectMenu_ShowPlayer(self);
            if (oldCursor != self->cursor) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    if ((self->flags & 3) == 2) {
        self->button = 0;
        PlayerCard_GetNode(self->picture)->vf10(0);
        StretchFrame_SetSize(self->cursorFrame, 75.0f, 55.0f);
        Pane_SetPosXY(self->cursorFrame, 385.0f, 10.0f);
    }
}
#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" void Task_Kill(void *);
extern "C" void SavedPlayers_PackAllFromMatch(void *);
extern "C" void MenuSavePort_StartWrite(void *, s32, void *, s32);
extern "C" s32 SavePort_IsBusy(void *);
extern "C" void StatsEditSelectMenu_ShowPage(u8 *);
extern "C" void StatsEditSelectMenu_ShowPlayer(void *);
extern "C" void StatsEditSelectMenu_UpdateExit(u8 *arg0) {
    s32 state = *(s32 *)(arg0 + 0x10000 - 0x29d8);
    switch (state) {
    case 0:
        *(s32 *)(arg0 + 0x10000 - 0x29d8) = 1;
        break;
    case 1:
        *(s32 *)(arg0 + 0x10000 - 0x29d8) = 2;
        memset(arg0 + 0x39e6, 0, 0x10000 - 0x63c0);
        SavedPlayers_PackAllFromMatch(arg0 + 0x39e6);
        MenuSavePort_StartWrite(*(void **)(arg0 + 0x2938), 9, arg0 + 0x39e6, 0x10000 - 0x63c0);
        break;
    case 2:
        if (SavePort_IsBusy(*(void **)(arg0 + 0x2938)) == 0) {
            ((V32FBDC *)arg0)->vC0(0x41, 0);
            Screen_SetState(arg0, 7);
        }
        break;
    case 3:
        *(s32 *)(arg0 + 0x10000 - 0x29d8) = 5;
        StatsEditSelectMenu_ShowPage(arg0);
        StatsEditSelectMenu_ShowPlayer(arg0);
        if (*(void **)(arg0 + 0x10000 - 0x143c) != 0) {
            Task_Kill(*(void **)(arg0 + 0x10000 - 0x143c));
            *(s32 *)(arg0 + 0x10000 - 0x143c) = 0;
        }
        *(s32 *)(arg0 + 0x10000 - 0x143c) = 0;
        break;
    case 4:
    case 5:
        if (state == 5) {
            *(s32 *)(arg0 + 0x10000 - 0x29d8) = 6;
        } else {
            *(s32 *)(arg0 + 0x10000 - 0x29d8) = 3;
        }
        if (MyDataSession_Get() != 0) {
            s32 v = *(s32 *)(arg0 + (*(s32 *)(arg0 + 0x39d0) + *(s16 *)(arg0 + 0x39e2) * 14) * 4 + 0x2944);
            ((s32 *)MyDataSession_Get())[0] = v;
        }
        ((V32FBDC *)arg0)->vC0(0x44, 0);
        Screen_SetState(arg0, 7);
        break;
    }
}

class V2E129C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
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
    virtual void vf44(s32);
};
#pragma cplusplus on
extern "C" void PlayerCard_SetSide(void *, s32);
/* shows the player under the cursor: picture, contact, power, arm and salary */
#pragma fp_contract off
extern "C" void StatsEditSelectMenu_ShowPlayer(void *arg0) {
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    s32 index = self->cursor + self->page * 14;
    if (index >= self->count) {
        self->cursor = (self->count - 1) % 14;
        index = self->cursor + self->page * 14;
    }
    if (self->players[index] != 0) {
        if (Player_GetMainPosition(self->players[index]) == 1) {
            PlayerCard_SetSide(self->picture, 0);
        } else {
            PlayerCard_SetSide(self->picture, 1);
        }
        PlayerCard_SetPlayer(self->picture, self->players[index]);
    } else {
        PlayerCard_SetSide(self->picture, 1);
    }
    if (self->stats[index][2] == 0x3FF) {
        NumberText_SetAverage(self->stat2Text, 100, 1);
    } else {
        NumberText_SetAverage(self->stat2Text, self->stats[index][2], 0);
    }
    if (self->stats[index][1] == 0x3FF) {
        NumberText_SetValue(self->stat1Text, 10, 3, 1);
    } else if (self->stats[index][1] >= 10) {
        NumberText_SetValue(self->stat1Text, self->stats[index][1], 2, 0);
    } else {
        NumberText_SetValue(self->stat1Text, self->stats[index][1], 1, 0);
    }
    if (self->stats[index][0] == 0x3FF) {
        NumberText_SetValue(self->stat0Text, 100, 3, 1);
    } else if (self->stats[index][0] >= 100) {
        NumberText_SetValue(self->stat0Text, self->stats[index][0], 3, 0);
    } else if (self->stats[index][0] >= 10) {
        NumberText_SetValue(self->stat0Text, self->stats[index][0], 2, 0);
    } else {
        NumberText_SetValue(self->stat0Text, self->stats[index][0], 1, 0);
    }
    if (self->stats[index][3] == 0x3FFF) {
        NumberText_SetDecimal(self->stat3Text, 10, 10, 2, 1, 1);
    } else {
        NumberText_SetDecimal(self->stat3Text, self->stats[index][3] / 100, self->stats[index][3] % 100, 2, 1, 0);
    }
    f32 y = self->cellHeight * (self->cursor / 2) + Pane_GetY(self->cells[0]) - 5.0f;
    Pane_SetPosXY(self->cursorFrame, self->cellWidth * (self->cursor % 2) + Pane_GetX(self->cells[0]) - 5.0f, y);
}
#pragma fp_contract reset
#pragma cplusplus reset

extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" u8 Player_GetMainPosition(s32);
#pragma fp_contract off
extern "C" void StatsEditSelectMenu_ShowPage(u8 *arg0) {
    s32 total;
    u8 *cell;
    s32 col;
    s32 line;
    s32 i;
    s32 row;
    u8 *slot;
    s32 k;
    u8 *node;
    s16 *pos;
    f32 left;
    f32 top;
    f32 stepX;
    f32 stepY;

    total = *(s32 *)(arg0 + 0x2940);
    if (total > (*(s16 *)(arg0 + 0x39e2) + 1) * 14) {
        total = (*(s16 *)(arg0 + 0x39e2) + 1) * 14;
    }
    node = arg0 + 0x10000 - 0x2450;
    for (k = 0; k < 14; k++, node += 0x100) {
        if (*(V2E129C **)(arg0 + k * 4 + 0xDB74) != 0) {
            ((V2E129C *)node)->vf10(0);
        }
        if (*(V2E129C **)(arg0 + k * 4 + 0xDB74) != 0) {
            (*(V2E129C **)(arg0 + k * 4 + 0xDB74))->vf10(0);
        }
    }
    pos = Layout_GetPlace(0x486, 0x4000CC24);
    left = pos[0];
    top = pos[1];
    Layout_GetPlace(0x486, 0x4000CC28);
    stepX = 137.0f;
    Layout_GetPlace(0x486, 0x4000CC2C);
    stepY = 28.0f;
    for (i = *(s16 *)(arg0 + 0x39e2) * 14; i < total; i++) {
        row = i - *(s16 *)(arg0 + 0x39e2) * 14;
        cell = arg0 + row * 4;
        slot = cell + 0x10000;
        col = row % 2;
        line = row / 2;
        if (*(V2E129C **)(slot - 0x248C) != 0) {
            (*(V2E129C **)(slot - 0x248C))->vf10(1);
            if (*(s32 *)(arg0 + i * 4 + 0x2944) != 0) {
                (*(V2E129C **)(slot - 0x248C))->vf44(*(s32 *)(arg0 + i * 4 + 0x2944));
            }
            Pane_SetPosXY(*(V2E129C **)(slot - 0x248C), left + col * stepX, top + line * stepY);
        }
        if (*(V2E129C **)(slot - 0x248C) != 0) {
            Player_GetMainPosition(*(s32 *)(cell + 0x2944));
            V2E129C *obj = (V2E129C *)(arg0 + 0x10000 + row * 0x100 - 0x2450);
            obj->vf10(1);
            if (*(u16 *)(arg0 + i * 8 + 0x2C68) == 0x3FF) {
                Picture_Load(obj, 0x486, 0x4000D4AC);
            } else {
                Player_GetMainPosition(*(s32 *)(cell + 0x2944));
                Picture_Load(obj, 0x486, 0x4000D440);
            }
            Pane_SetPosXY(obj, 98.0f + (left + col * stepX), top + line * stepY);
        } else {
            ((V2E129C *)(arg0 + 0x10000 + row * 0x100 - 0x2450))->vf10(0);
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void StatsEditSelectMenu_RefreshPages(u8 *arg0) {
    s32 n = *(s16 *)(arg0 + 0x39e0);
    if (n > 1) {
        NumberText_SetPageOf(*(void **)(arg0 + 0xDB70), *(s16 *)(arg0 + 0x39e4) + 1, n, PageDigits(*(s16 *)(arg0 + 0x39e4) + 1), PageDigits(n), 0);
        *(s16 *)(arg0 + 0x39e2) = *(s16 *)(arg0 + 0x39e4);
        ((void (*)(void *))StatsEditSelectMenu_ShowPage)(arg0);
        if (*(s16 *)(arg0 + 0x39e2) == 0) {
            (*(VObj2E5244 **)(arg0 + 0xE9B0))->vf10(0);
            (*(VObj2E5244 **)(arg0 + 0xE9B4))->vf10(1);
            ((VObj2E5244 *)(arg0 + 0xE9C0))->vf10(0);
            ((VObj2E5244 *)(arg0 + 0xEAC0))->vf10(1);
        } else if (*(s16 *)(arg0 + 0x39e2) == *(s16 *)(arg0 + 0x39e0) - 1) {
            (*(VObj2E5244 **)(arg0 + 0xE9B0))->vf10(1);
            (*(VObj2E5244 **)(arg0 + 0xE9B4))->vf10(0);
            ((VObj2E5244 *)(arg0 + 0xE9C0))->vf10(1);
            ((VObj2E5244 *)(arg0 + 0xEAC0))->vf10(0);
        } else {
            (*(VObj2E5244 **)(arg0 + 0xE9B0))->vf10(1);
            (*(VObj2E5244 **)(arg0 + 0xE9B4))->vf10(1);
            ((VObj2E5244 *)(arg0 + 0xE9C0))->vf10(1);
            ((VObj2E5244 *)(arg0 + 0xEAC0))->vf10(1);
        }
    }
}
#pragma cplusplus reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
s32 s_listModels_2DEA34[9] = {
    0x4000d030, 0x4000d078, 0x4000d0c0, 0x4000d108, 0x4000d150, 0x4000d198, 0x4000d1e0, 0x4000d228, 0x4000d270
};
s32 s_statModels_2DEA34[19] = {
    0x4000064c, 0x40000694, 0x40000724, 0x400006dc, 0x4000079c, 0x400007e4, 0x4000082c, 0x400008a0, 0x400008e8,
    0x40000930, 0x400009a4, 0x400009ec, 0x40000a7c, 0x40000ac4, 0x40000a34, 0x400118ac, 0x40011984, 0x4001193c,
    0x400118f4
};
void *lbl_1_data_73C80[56] = {
    0, 0, (void *)StatsEditSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)StatsEditSelectMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)StatsEditSelectMenu_Build, (void *)Screen_UpdateEnter,
    (void *)StatsEditSelectMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)StatsEditSelectMenu_UpdateExit,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)StatsEditSelectMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)StatsEditSelectMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
