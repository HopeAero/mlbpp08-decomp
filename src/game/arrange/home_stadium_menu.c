/* Functions from 0x00050FD8 to 0x000578B8 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
#pragma cplusplus reset


#pragma cplusplus on
struct VObj532A4 {
    virtual void vf08(s32);
};
struct VObj52164 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct VObj55498 {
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
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
};
#pragma cplusplus reset

extern void* lbl_1_data_4CD0[16];
void* Pane_Create(void*);
void* Picture_Create(void*);
void* Memory_New(s32);
void Screen_AttachNode(void*, void*);
void Picture_Destroy(void*, s32);
void Pane_Destroy(void*, s32);
void Memory_Delete(void*);
s32 FileData_LoadPalette(s32, s32);
void Picture_SetPalettes(void*, void*);
void Task_Start(void *, void *, s32);
void Picture_Load(void*, s32, s32);
void* Memory_NewInHeap(s32, s32);
void* TeamFlag_Create(void*, s32);
void TeamInitial_SetLetter(void*);
void TeamInitial_SetColor(void*, u32);
typedef struct Ids513BC { s32 v[32]; } Ids513BC;

void TeamFlag_SetCapColor(void *arg0, u32 arg1);
void TeamFlag_SetMode(void *, s32);
void TeamFlag_SetLetter(void *arg0, s32 arg1, u32 arg2);
void Math_ClearVec4(void *);

#pragma cplusplus on
#pragma dont_inline on
/* Prepares the flag of a team, empty. */
void* TeamFlag_Create(void* arg0, s32 arg1) {
    Pane_Create(arg0);
    *((u8*)arg0 + 0xE0) = arg1;
    *(void***)arg0 = lbl_1_data_4CD0;
    Picture_Create((u8*)arg0 + 0xF0);
    *(s32*)((u8*)arg0 + 0x1F8) = 0;
    Picture_Create((u8*)arg0 + 0x200);
    *(s32*)((u8*)arg0 + 0x300) = 0;
    *(s32*)((u8*)arg0 + 0x304) = 0;
    Picture_Create((u8*)arg0 + 0x310);
    return arg0;
}

#pragma cplusplus on
/* Frees the flag of a team. */
extern "C" void *TeamFlag_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj532A4 *p = *(VObj532A4 **)(arg0 + 0x300);
        *(void ***)arg0 = lbl_1_data_4CD0;
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)(arg0 + 0x300) = 0;
        }
        p = *(VObj532A4 **)(arg0 + 0x304);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)(arg0 + 0x304) = 0;
        }
        Picture_Destroy(arg0 + 0x310, -1);
        Picture_Destroy(arg0 + 0x200, -1);
        Picture_Destroy(arg0 + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Creates the flag of a team and hangs it from a screen. */
extern "C" void* TeamFlag_CreateIn(void* arg0) {
    void* p = Memory_NewInHeap(0x410, 1);
    if (p != 0) {
        p = TeamFlag_Create(p, 0);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, arg0);
    }
    ((VObj55498*)p)->vf3C();
    return p;
}

/* Creates the flag of a team in its other form and hangs it from a screen. */
extern "C" void* TeamFlag_CreateOtherIn(void* arg0) {
    void* p = Memory_NewInHeap(0x410, 1);
    if (p != 0) {
        p = TeamFlag_Create(p, 1);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, arg0);
    }
    ((VObj55498*)p)->vf3C();
    return p;
}

extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void *TeamInitial_CreateIn(void *, s32);
extern "C" void *TeamLogo_CreateOtherIn(void *);
extern "C" void *TeamLogo_CreateIn(void *);
extern "C" void TeamLogo_SetKind(void *, s32);
extern "C" void Pane_SetPos(void *, f32 *);
/* Builds a team flag: cap, colours, initial and MLB logo. */
extern "C" void TeamFlag_Build(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    *(s32 *)(arg0 + 0x1F0) = 1;
    *(void **)(arg0 + 0x1F4) = arg0 + 0x1F8;
    Screen_AttachNode(arg0 + 0xF0, arg0);
    Pane_SetRoot(arg0 + 0xF0, 0);
    Picture_Load(arg0 + 0xF0, 0x219, 0x40020950);
    Picture_SetPalettes(arg0 + 0xF0, arg0 + 0x1F0);
    Screen_AttachNode(arg0 + 0x200, arg0);
    Pane_SetRoot(arg0 + 0x200, 0);
    Picture_Load(arg0 + 0x200, 0x219, 0x4002087C);
    *(void **)(arg0 + 0x300) = TeamInitial_CreateIn(arg0, 1);
    Pane_SetRoot(*(void **)(arg0 + 0x300), 0);
    Layout_LoadPoint(v, 0x219, 0x4001FAD0);
    Pane_SetPos(*(void **)(arg0 + 0x300), v);
    Screen_AttachNode(arg0 + 0x310, arg0);
    Pane_SetRoot(arg0 + 0x310, 0);
    Picture_Load(arg0 + 0x310, 0xBDD, 0x40008D74);
    if (arg0[0xE0] != 0) {
        *(void **)(arg0 + 0x304) = TeamLogo_CreateOtherIn(arg0);
    } else {
        *(void **)(arg0 + 0x304) = TeamLogo_CreateIn(arg0);
    }
    Pane_SetRoot(*(void **)(arg0 + 0x304), 0);
    TeamLogo_SetKind(*(void **)(arg0 + 0x304), 0);
    Layout_LoadPoint(v, 0x219, 0x4001FAD4);
    Pane_SetPos(*(void **)(arg0 + 0x304), v);
}

#pragma optimize_for_size on
/* Changes the colour of the cap of the flag, one of 32. */
void TeamFlag_SetCapColor(void *arg0, u32 arg1) {
    if (arg1 <= 0x1F) {
        Ids513BC ids = {
    { 0x40027d20, 0x40027d60, 0x40027da0, 0x40027de0, 0x40027e20, 0x40027e60, 0x40027ea0, 0x40027ee0, 0x40027f20, 0x40027f60, 0x40027fa0, 0x40027fe0, 0x40028020, 0x40028060, 0x400280a0, 0x400280e0, 0x40028120, 0x40028160, 0x400281a0, 0x400281e0, 0x40028220, 0x40028260, 0x400282a0, 0x400282e0, 0x40028320, 0x40028360, 0x400283a0, 0x400283e0, 0x40028420, 0x40028460, 0x400284a0, 0x400284e0 }
};
        M2C_FIELD(arg0, s32 *, 0x1F8) = FileData_LoadPalette(0x219, ids.v[arg1]);
        TeamFlag_SetMode(arg0, 0);
    }
}
#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma dont_inline on
/* Gives the flag the colour of the cap of a uniform. */
void TeamFlag_SetCapFromUniform(void *arg0, u8 *arg1) {
    TeamFlag_SetCapColor(arg0, arg1[5]);
}

/* Puts the letter and its colour on a team flag. */
void TeamFlag_SetLetter(void *arg0, s32 arg1, u32 arg2) {
    if (arg2 <= 0x1F) {
        TeamInitial_SetLetter(M2C_FIELD(arg0, void **, 0x300));
        TeamInitial_SetColor(M2C_FIELD(arg0, void **, 0x300), arg2);
        TeamFlag_SetMode(arg0, 0);
    }
}

/* Puts the letter on the flag with the colour that the uniform gives it. */
void TeamFlag_SetLetterFromUniform(void *arg0, s32 arg1, u8 *arg2) {
    TeamFlag_SetLetter(arg0, arg1, *arg2);
}
#pragma dont_inline reset

s32 Team_IsMlb(s32);
void TeamLogo_SetTeam(void *, s32);
void TeamFlag_SetMode(void *, s32);
/* Shows the logo of an MLB team on the flag. */
void TeamFlag_ShowMlbLogo(u8 *arg0, s32 arg1) {
    if (Team_IsMlb(arg1) != 0) {
        TeamLogo_SetTeam(M2C_FIELD(arg0, void **, 0x304), arg1);
        TeamFlag_SetMode(arg0, 1);
    }
}

s32 Arrange_IsTeamUnedited(u8 *);
void TeamFlag_ShowRecord(void *arg0, u8 *arg1);
#pragma dont_inline on
/* Shows on the flag the arrange team's own emblem, or the MLB logo if it was not edited. */
void TeamFlag_ShowSlot(void *arg0, u8 *arg1) {
    if (arg1 != 0) {
        u8 *p = arg1 + 0x42;
        if (Arrange_IsTeamUnedited(p) == 0) {
            TeamFlag_ShowRecord(arg0, p);
        } else {
            TeamFlag_ShowMlbLogo(arg0, arg1[2]);
        }
    }
}

void TeamFlag_SetCapFromUniform(void *, u8 *);
/* Shows an arrange team's own colours and initial on its flag. */
void TeamFlag_ShowRecord(void *arg0, u8 *arg1) {
    u8 *p = arg1 + 0x1C;
    TeamFlag_SetCapFromUniform(arg0, p);
    TeamFlag_SetLetterFromUniform(arg0, arg1[0x15], p);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 TeamFlag_GetMode(void *);
/* Chooses whether the flag shows the cap with the initial or the MLB logo. */
extern "C" void TeamFlag_SetMode(void *arg0, s32 arg1) {
    u8 *a = (u8 *)arg0;
    *(s32 *)(a + 0xDC) = arg1;
    switch (TeamFlag_GetMode(arg0)) {
    case 0:
        ((VObj52164 *)(a + 0xF0))->vf10(1);
        ((VObj52164 *)(a + 0x200))->vf10(1);
        (*(VObj52164 **)(a + 0x300))->vf10(1);
        (*(VObj52164 **)(a + 0x304))->vf10(0);
        ((VObj52164 *)(a + 0x310))->vf10(0);
        break;
    case 1:
        ((VObj52164 *)(a + 0xF0))->vf10(0);
        ((VObj52164 *)(a + 0x200))->vf10(0);
        (*(VObj52164 **)(a + 0x300))->vf10(0);
        (*(VObj52164 **)(a + 0x304))->vf10(1);
        ((VObj52164 *)(a + 0x310))->vf10(1);
        break;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

/* Tells whether the flag shows the cap or the MLB logo. */
s32 TeamFlag_GetMode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

struct HomeStadiumScene *HomeStadiumMenu_Create(struct HomeStadiumScene *);
void Task_Start(void*, void*, s32);
/* Creates the Home Stadium screen for the scene manager. */
void* HomeStadiumMenu_New(void* arg0) {
    void* p = Memory_New(0x55B0);
    if (p != 0) {
        p = HomeStadiumMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
struct HsObj { virtual ~HsObj(); };
#pragma cplusplus reset
/* Arrange > Original Team > HOME STADIUM (scene 0x5C; MLB Life Expansion Team too), 0x55B0 bytes */
typedef struct HomeStadiumScene {
    u8 base[0x2938];          /* 0x0000 scene base (MenuScreen_Create), vtable lbl_1_data_4DD8 */
    void *bg;                 /* 0x2938 background object */
    u8 pad293C[4];            /* 0x293C */
    u8 rootNode[0xE0];        /* 0x2940 node */
    u8 listNode[0xE0];        /* 0x2A20 node holding the rows */
    void *scrollBar;          /* 0x2B00 */
    u8 pad2B04[0xC];          /* 0x2B04 */
    u8 scroller[0x80];        /* 0x2B10 scroll animator (Slide_Create) */
    u8 scrolling;             /* 0x2B90 */
    u8 pad2B91[3];            /* 0x2B91 */
    s32 preload;              /* 0x2B94 next menu pack to preload */
    s16 rowX;                 /* 0x2B98 */
    s16 rowY;                 /* 0x2B9A */
    s16 rowDX;                /* 0x2B9C column step */
    s16 rowDY;                /* 0x2B9E row step */
    s16 cursorX;              /* 0x2BA0 */
    s16 cursorY;              /* 0x2BA2 */
    s16 cursorDX;             /* 0x2BA4 */
    s16 cursorDY;             /* 0x2BA6 */
    s16 count;                /* 0x2BA8 entries in list */
    u8 pad2BAA[2];            /* 0x2BAA */
    void *view;               /* 0x2BAC stadium picture (StadiumPicture_New) */
    struct HsObj *rows[38];           /* 0x2BB0 row buttons */
    u8 pad2C48[8];            /* 0x2C48 */
    u8 names[38][0x100];      /* 0x2C50 name nodes */
    s32 list[38];             /* 0x5250 stadium numbers */
    u8 loaded[38];            /* 0x52E8 menu pack requested, by stadium */
    u8 active;                /* 0x530E */
    u8 pad530F;               /* 0x530F */
    s32 shown;                /* 0x5310 stadium drawn in the view */
    void *labels;             /* 0x5314 */
    u8 pad5318[8];            /* 0x5318 */
    u8 labelNode[0x100];      /* 0x5320 */
    u8 roofNode[0x100];       /* 0x5420 */
    struct HsObj *nums[5];            /* 0x5520 number widgets (fences) */
    u8 flag5534;              /* 0x5534 */
    u8 pad5535[3];            /* 0x5535 */
    u8 cursor[0x6C];          /* 0x5538 list widget */
    void *arrow;              /* 0x55A4 */
    s32 state;                /* 0x55A8 */
    u8 pad55AC[4];            /* 0x55AC */
} HomeStadiumScene;


#pragma use_lmw_stmw on
/* Creates the home stadium screen and lists the stadiums that can be chosen. */
HomeStadiumScene *HomeStadiumMenu_Create(HomeStadiumScene *s);
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma cplusplus on
/* hypothesis: the target loops keep an offset IV and re-add the base (99.0% with these two
   pragmas, 92.3% without); left: register choice of the loop offset vs the zero constant */
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma dont_inline on

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void * lbl_1_data_4CD0[16] = {
    0, 0, (void *)TeamFlag_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TeamFlag_Build
};
