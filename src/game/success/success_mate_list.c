/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern s32 SurfBuilder_Clear();
#pragma cplusplus on
struct VObj214AF8a { virtual void v08(int); virtual void v0C(); virtual void v10(int); };
#pragma cplusplus reset
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void *SuccessStage_Get(void);
extern void Picture_Load(void *, s32, u32);
extern void *Picture_AddEmpty(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Slide_Destroy(void *, s32);
extern void SlideGroup_Destroy(void *, s32);
extern void SlideGroup_Create(void *, void *);
extern void Sound_Post(int);
extern void Slide_Create(void *);
extern void SuccessMateList_Init(void *);
extern void SuccessMateList_SetState(void *, s32);
extern void *lbl_1_data_53010[];
extern void Pane_Create(void *);

extern int SurfBuilder_Create(int);
extern void SurfBuilder_AddGroup(int, int, int);
extern int Picture_AddFromImage(int, int, int);

#pragma cplusplus on
struct V1FAE0C {
    virtual void vf8(); virtual void vfC();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual int vf1C();
    virtual void vf20(); virtual void vf24();
    u8 pad4[0x238 - 4];
    s8 f238;
    u8 pad239;
    u8 f23A;
    u8 f23B;
    u8 pad23C[8];
    s32 f244;
};
#pragma cplusplus reset
extern s32 SurfBuilder_Build(s32, s32);

#include "item_data.h"
extern void SuccessWindow_DrawButton(s32, void *, s32, s32);
extern u32 SuccessMate_IsUsed(void *);
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);

void* SuccessMateList_Get(void);
extern void* gSuccessMateList[];
extern void *SuccessMateList_Create(void *, s32);
extern const f32 lbl_1_rodata_184B0[];
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetRect(void *, void *);
extern void Pane_SetClipping(void *, s32);
/* Opens the list of team mates. */
void *SuccessMateList_Open(void *arg0, s32 arg1) {
    extern void *gSuccessMateList[];
    extern void *Memory_New(s32);
    extern void Task_Start(void *, void *, s32);
    extern void *SuccessMateList_Create(void *, s32);
    void *obj;
    if (gSuccessMateList[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x160);
    if (obj != 0) {
        obj = SuccessMateList_Create(obj, arg1);
    }
    gSuccessMateList[0] = obj;
    if (obj == 0) {
        return 0;
    }
    return gSuccessMateList[0] = ((void *(*)(void *, void *, s32))Task_Start)(obj, arg0, -1);
}

/* Gives the list of team mates if it is open. */
void* SuccessMateList_Get(void) { return gSuccessMateList[0]; }

/* Prepares the list of team mates. */
void *SuccessMateList_Create(void *arg0, s32 arg1) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_53010);
    SlideGroup_Create((u8 *)arg0 + 0x94, ((u8 *)lbl_1_data_53010));
    Slide_Create((u8 *)arg0 + 0xB0);
    *(s32 *)((u8 *)arg0 + 0x38) = arg1;
    SuccessMateList_Init(arg0);
    SuccessMateList_SetState(arg0, 1);
    return arg0;
}

/* Sets the step the list of team mates is in. */
void SuccessMateList_SetState(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x158) = arg1;
}

extern void SuccessMateList_Init(void *);
extern void SuccessMateList_SetState(void *, s32);
/* Clears the parts of the list of team mates. */
void SuccessMateList_Init(void *arg0) {
    s32 *p = arg0;
    p[0x140 / 4] = 0;
    p[0x148 / 4] = 0;
    p[0x154 / 4] = 0;
    p[0x40 / 4] = 0;
    p[0x44 / 4] = 0;
    p[0x50 / 4] = 0;
    p[0x54 / 4] = 0;
    p[0x48 / 4] = 0;
    p[0x4C / 4] = 0;
    p[0x58 / 4] = 0;
    p[0x5C / 4] = 0;
    p[0x60 / 4] = 0;
    p[0x64 / 4] = 0;
    p[0x68 / 4] = 0;
    p[0x130 / 4] = 0;
    p[0x134 / 4] = 0;
    p[0x138 / 4] = 0;
    p[0x13C / 4] = 0;
}

/* Destroys the list of team mates. */
void *SuccessMateList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gSuccessMateList[0] = 0;
        Slide_Destroy((u8 *)arg0 + 0xB0, -1);
        SlideGroup_Destroy((u8 *)arg0 + 0x94, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int fn_1_1F46B8(void);
int fn_1_1F46C0(void);
int SuccessMateList_Build(void *arg0);
s32 SuccessMateList_ShowArrows(u8 *arg0);
void SuccessMateList_ReadButtons(u8 *arg0);
int SuccessMateList_IsScrollDone(void *arg0);
#pragma dont_inline on
/* Runs the list of team mates through its steps. */
void SuccessMateList_Update(void *arg0) {
    extern void fn_800224D4(void *, int);
    switch (*(s32 *)((u8 *)arg0 + 0x158)) {
    case 1:
        if (fn_1_1F46B8()) {
            SuccessMateList_SetState(arg0, 2);
        }
        break;
    case 2:
        if (fn_1_1F46C0()) {
            SuccessMateList_SetState(arg0, 3);
        }
        break;
    case 3:
        if (SuccessMateList_Build(arg0)) {
            SuccessMateList_SetState(arg0, 4);
        }
        break;
    case 4:
        if (SuccessMateList_ShowArrows(arg0)) {
            SuccessMateList_SetState(arg0, 5);
        }
        break;
    case 5:
        SuccessMateList_ReadButtons(arg0);
        break;
    case 6:
        if (SuccessMateList_IsScrollDone(arg0)) {
            SuccessMateList_SetState(arg0, 5);
        }
        break;
    case 7:
        fn_800224D4(arg0, 1);
        break;
    }
}
#pragma dont_inline reset
int fn_1_1F46B8(void) { return 1; }

int fn_1_1F46C0(void) { return 1; }

#pragma cplusplus on
/* Builds the list of team mates: title, five rows and arrows. */
extern "C" int SuccessMateList_Build(void *arg0) {
    extern void *Memory_New(s32);
    extern void Screen_AttachNode(void *, void *);
    extern void Pane_SetRoot(void *, s32);
    extern void *SuccessMateRow_New(void *, s32, void *, void *);
    extern void SuccessTabButtons_Place(void *, s32, void *, s32, s32, s32, s32);
    extern void *SuccessMateList_CreateArrow(s32, s32, s32, s32, s32, s32, s32, f32, f32);
    extern void SuccessMateList_Sort(void *, s32);
    extern void SuccessMateList_Refresh(void *);
    extern u32 lbl_1_data_52FF0[];
    extern u8 *gGameState;
    typedef u8 Record[0x104];
    typedef struct {
        u8 pad0[0x38];
        void *unk38;
        void *unk3C;
        s32 unk40;
        void *unk44;
        s32 unk48;
        void *unk4C;
        void *unk50[2];
        void *unk58[5];
        u8 pad6C[0xCC];
        void *unk138;
        void *unk13C;
        s32 unk140;
        u8 pad144[0xC];
        s32 unk150;
    } S;
    s32 found = 0;
    S *p = (S *)arg0;
    f32 buf[4];
    s32 i;
    void *m;

    m = Memory_New(0xE0);
    if (m != 0) {
        m = ((void *(*)(void *))Pane_Create)(m);
    }
    p->unk3C = m;
    Screen_AttachNode(p->unk3C, p->unk38);
    p->unk40 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(p->unk40, 0x10AE, ((s32 (*)[2])((u8 *)lbl_1_data_52FF0))[p->unk140][0]);
    SurfBuilder_AddGroup(p->unk40, 0x10AE, ((s32 (*)[2])((u8 *)lbl_1_data_52FF0))[p->unk140][1]);
    p->unk44 = (void *)Picture_AddFromImage((s32)p->unk3C, SurfBuilder_Build(p->unk40, 1), 0);
    p->unk150 = 0;
    for (i = 0; i < 2; i++) {
        p->unk50[i] = (void *)Picture_AddEmpty(p->unk3C);
        p->unk150++;
    }
    Picture_Load(p->unk50[0], 0x10AF, 0x4000DCC0);
    Pane_SetPosXY(p->unk50[0], 487.0f, 121.0f);
    Picture_Load(p->unk50[1], 0x10AF, 0x4000DD40);
    Pane_SetPosXY(p->unk50[1], 487.0f, 121.0f);
    p->unk48 = SurfBuilder_Create(0x40);
    if (gGameState[0x2B8] <= 1) {
        SuccessWindow_DrawButton(0, (void *)p->unk48, 0x12, 0x44);
        SuccessWindow_DrawButton(1, (void *)p->unk48, 0x1CF, 0x44);
    } else {
        SuccessWindow_DrawButton(0, (void *)p->unk48, 0x15, 0x44);
        SuccessWindow_DrawButton(1, (void *)p->unk48, 0x1CD, 0x44);
    }
    p->unk4C = (void *)Picture_AddFromImage((s32)p->unk3C, SurfBuilder_Build(p->unk48, 1), 0);
    for (i = 0; i < 40; i++) {
        if (SuccessMate_IsUsed(((Record *)(lbl_1_bss_BA58 + 0x17C))[i]) != 0) {
            found = i;
            break;
        }
    }
    for (i = 0; i < 5; i++) {
        p->unk58[i] = SuccessMateRow_New(((Record *)(lbl_1_bss_BA58 + 0x17C))[found], 0, p->unk3C, p);
        Pane_SetRoot(p->unk58[i], 0);
        Pane_SetPosXY(p->unk58[i], 44.0f, (f32)(0x68 + i * 0x4E));
        Pane_SetRect(p->unk58[i], Math_SetRect(buf, 0.0f, 100.0f, 511.0f, 411.0f));
        Pane_SetClipping(p->unk58[i], 1);
    }
    m = (void *)SuccessStage_Get();
    if (m != 0) {
        SuccessTabButtons_Place(m, 1, p->unk44, 0x16, 0x44, 0x1CC, 0x44);
    }
    p->unk138 = SuccessMateList_CreateArrow((s32)p, (s32)p->unk3C, 0x10AF, 0x4000DD88, 0x4000DDD0, 8, 0, 487.0f, 111.0f);
    p->unk13C = SuccessMateList_CreateArrow((s32)p, (s32)p->unk3C, 0x10AF, 0x4000DE18, 0x4000DE60, 8, 0, 487.0f, 402.0f);
    Pane_SetPosXY(p->unk44, 13.0f, 93.0f);
    SuccessMateList_Sort(p, 0);
    SuccessMateList_Refresh(p);
    ((VObj214AF8a *)p->unk3C)->v10(0);
    return 1;
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
/* Creates one of the arrows that show there is more list. */
void *SuccessMateList_CreateArrow(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 arg7, f32 arg8) {
    extern void *Memory_New(s32);
    extern void Task_Start(void *, void *, s32);
    extern void *BlinkPicture_CreateFromPictures(void *, f32, f32, s32, s32, s32, s32, s32, s32);
    void *p = Memory_New(0x260);
    if (p != 0) {
        p = BlinkPicture_CreateFromPictures(p, arg7, arg8, arg1, arg2, arg3, arg4, arg5, arg6);
    }
    Task_Start(p, (void *)arg0, -1);
    *(void **)((u8 *)p + 0x258) = p;
    return p;
}
#pragma use_lmw_stmw reset
/* Shows the arrows of the list, if there are any. */
s32 SuccessMateList_ShowArrows(u8 *arg0) {
    extern void BlinkPicture_Show(void *);
    if (*(void **)(arg0 + 0x130) != 0) {
        BlinkPicture_Show(*(void **)(arg0 + 0x130));
    }
    if (*(void **)(arg0 + 0x134) != 0) {
        BlinkPicture_Show(*(void **)(arg0 + 0x134));
    }
    return 1;
}

/* Moves the list of team mates one line up or down. */
void SuccessMateList_Scroll(u8 *arg0, s32 arg1) {
    extern void SuccessMateList_StartScroll(void *, s32);
    extern void SuccessMateList_UpdateScrollBar(void *);
    extern void Sound_Post(int);
    if (*(s32 *)(arg0 + 0x158) == 5) {
        if (arg1 == -1 && *(s32 *)(arg0 + 0x148) > 0) {
            SuccessMateList_StartScroll(arg0, 0);
            Sound_Post(0x1000);
        } else if (arg1 == 1 && *(s32 *)(arg0 + 0x148) + 4 < *(s32 *)(arg0 + 0x144)) {
            SuccessMateList_StartScroll(arg0, 1);
            Sound_Post(0x1000);
        }
        SuccessMateList_UpdateScrollBar(arg0);
    }
}

/* Goes to the next page of data: summary, pitching, batting or special abilities. */
void SuccessMateList_NextPage(u8 *arg0) {
    extern void Sound_Post(int);
    extern void SuccessMateList_Sort(void *, s32);
    extern void SuccessMateList_Refresh(void *);
    Sound_Post(0x1004);
    *(s32 *)(arg0 + 0x140) += 1;
    if (*(s32 *)(arg0 + 0x140) > 3) {
        *(s32 *)(arg0 + 0x140) = 0;
    }
    *(s32 *)(arg0 + 0x148) = 0;
    SuccessMateList_Sort(arg0, *(s32 *)(arg0 + 0x140) == 2);
    SuccessMateList_Refresh(arg0);
}

/* Goes to the previous page of data. */
void SuccessMateList_PreviousPage(u8 *arg0) {
    extern void Sound_Post(int);
    extern void SuccessMateList_Sort(void *, s32);
    extern void SuccessMateList_Refresh(void *);
    Sound_Post(0x1004);
    if ((*(s32 *)(arg0 + 0x140) -= 1) < 0) {
        *(s32 *)(arg0 + 0x140) = 3;
    }
    *(s32 *)(arg0 + 0x148) = 0;
    SuccessMateList_Sort(arg0, *(s32 *)(arg0 + 0x140) == 2);
    SuccessMateList_Refresh(arg0);
}

#pragma fp_contract off
/* Places the scroll bar of the list. */
void SuccessMateList_UpdateScrollBar(void *arg0) {
    extern void *Math_SetRect(void *, f32, f32, f32, f32);
    extern void Pane_SetRect(void *, void *);
    extern void Pane_SetClipping(void *, s32);
    u8 *p = arg0;
    f32 buf[4];
    f32 scale;
    f32 y;
    if (*(void **)(p + 0x54) != 0) {
        scale = 300.0f / (f32)*(s32 *)(p + 0x144);
        y = 108.0f + (f32)*(s32 *)(p + 0x148) * scale;
        Pane_SetRect(*(void **)(p + 0x54), Math_SetRect(buf, 0.0f, y, 511.0f, y + 4.0f * scale));
        Pane_SetClipping(*(void **)(p + 0x54), 1);
    }
}
#pragma fp_contract reset
#pragma cplusplus on
extern "C" s32 Task_Kill(...);
extern "C" s32 SuccessTabButtons_Remove(...);
/* Frees what the list of team mates made. */
extern "C" void SuccessMateList_Release(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 a[0x3C]; V *w3C, *w40, *w44, *w48, *w4C, *pic[2]; V *row[5]; u8 b[0xC4]; void *q130, *q134, *q138, *q13C; u8 c[0x10]; s32 pics; } S;
    S *p = (S *)arg0;
    s32 i;
    s32 m = ((s32 (*)(void))SuccessStage_Get)();
    if (m != 0) {
        ((s32 (*)(s32, s32))SuccessTabButtons_Remove)((s32)(m), (s32)(1));
    }
    for (i = 0; i < p->pics; i++) {
        if (p->pic[i] != 0) {
            V *o = p->pic[i];
            if (o != 0) {
                o->v08(1);
            }
            p->pic[i] = 0;
        }
    }
    for (i = 0; i < 5; i++) {
        if (p->row[i] != 0) {
            V *o = p->row[i];
            if (o != 0) {
                o->v08(1);
            }
            p->row[i] = 0;
        }
    }
    if (p->q130 != 0) {
        ((s32 (*)(s32))Task_Kill)((s32)(p->q130));
        p->q130 = 0;
    }
    if (p->q134 != 0) {
        ((s32 (*)(s32))Task_Kill)((s32)(p->q134));
        p->q134 = 0;
    }
    if (p->q138 != 0) {
        ((s32 (*)(s32))Task_Kill)((s32)(p->q138));
        p->q138 = 0;
    }
    if (p->q13C != 0) {
        ((s32 (*)(s32))Task_Kill)((s32)(p->q13C));
        p->q13C = 0;
    }
    if (p->w48 != 0) {
        V *o = p->w48;
        if (o != 0) {
            o->v08(1);
        }
        p->w48 = 0;
    }
    if (p->w4C != 0) {
        V *o = p->w4C;
        if (o != 0) {
            o->v08(1);
        }
        p->w4C = 0;
    }
    if (p->w44 != 0) {
        V *o = p->w44;
        if (o != 0) {
            o->v08(1);
        }
        p->w44 = 0;
    }
    if (p->w40 != 0) {
        V *o = p->w40;
        if (o != 0) {
            o->v08(1);
        }
        p->w40 = 0;
    }
    if (p->w3C != 0) {
        V *o = p->w3C;
        if (o != 0) {
            o->v08(1);
        }
        p->w3C = 0;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
/* Draws the title and the five rows of the page. */
void SuccessMateList_Refresh(void *arg0) {
    void SuccessMateList_FillRow(void *p_, s32 i, s32 k);
    extern u8 lbl_1_rodata_184B8[];
    extern u32 lbl_1_data_52FF0[];
    typedef struct { u8 a[0x40]; void *spr; void *w; u8 b[0x10]; void *x58[5]; u8 c[0xD4]; s32 page; u8 d[4]; s32 first; s32 n; } S;
    s32 i;
    S *p = (S *)arg0;
    SurfBuilder_Clear(p->spr);
    ((s32 (*)())SurfBuilder_AddGroup)(p->spr, 0x10AE, ((s32 (*)[2])((u8 *)lbl_1_data_52FF0))[p->page][0]);
    ((s32 (*)())SurfBuilder_AddGroup)(p->spr, 0x10AE, ((s32 (*)[2])((u8 *)lbl_1_data_52FF0))[p->page][1]);
    ((s32 (*)())Picture_Load)(p->w, 0x10AE, ((s32 (*)())SurfBuilder_Build)(p->spr, 1));
    for (i = 0; i < 5; i++) {
        Pane_SetPosXY(p->x58[i], *(f32 *)&lbl_1_rodata_184B8, (f32)(0x68 + i * 0x4E));
        SuccessMateList_FillRow(p, i, p->first + i);
    }
    p->n = 4;
    SuccessMateList_UpdateScrollBar(p);
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 SuccessMateRow_ShowPlayer();
/* Puts a team mate in a row with the data of the page. */
extern "C" void SuccessMateList_FillRow(void *p_, s32 i, s32 k) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x58]; V *row[5]; u8 id[0xD4]; s32 kind; s32 count; } S;
    S *p = (S *)p_;
    if (k < p->count) {
        u8 id = p->id[k];
        if (id != 0xFF) {
            u8 *rec = lbl_1_bss_BA58 + 0x17C + id * 0x104;
            p->row[i]->v10(1);
            switch (p->kind) {
            case 0:
                if ((u8)Player_GetMainPosition(rec) == 1) {
                    ((s32 (*)(s32, s32, s32))SuccessMateRow_ShowPlayer)((s32)(p->row[i]), (s32)(rec), (s32)(0));
                } else {
                    ((s32 (*)(s32, s32, s32))SuccessMateRow_ShowPlayer)((s32)(p->row[i]), (s32)(rec), (s32)(1));
                }
                break;
            case 1:
                ((s32 (*)(s32, s32, s32))SuccessMateRow_ShowPlayer)((s32)(p->row[i]), (s32)(rec), (s32)(0));
                break;
            case 2:
                ((s32 (*)(s32, s32, s32))SuccessMateRow_ShowPlayer)((s32)(p->row[i]), (s32)(rec), (s32)(1));
                break;
            case 3:
                ((s32 (*)(s32, s32, s32))SuccessMateRow_ShowPlayer)((s32)(p->row[i]), (s32)(rec), (s32)(2));
                break;
            }
        } else {
            p->row[i]->v10(0);
        }
    } else {
        p->row[i]->v10(0);
    }
}

#pragma cplusplus on
#pragma dont_inline on
/* Starts sliding the rows and brings the new one in. */
extern "C" void SuccessMateList_StartScroll(void *arg0, s32 dir) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    class M {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(f32, f32, s32) = 0; virtual void v14() = 0;
        virtual void v18(void *) = 0; virtual s32 v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0;
        s32 body[4];
    };
    typedef struct { u8 a[0x58]; V *row[5]; } R;
    typedef struct { u8 a[0x148]; s32 top; s32 last; } T;
    u8 *q = (u8 *)arg0;
    R *p = (R *)arg0;
    T *t = (T *)arg0;
    f32 *k = (f32 *)lbl_1_rodata_184B0;
    f32 y;
    s32 i;
    if (dir == 0) {
        y = k[0x44 / 4];
        Pane_SetPosXY(p->row[t->last], k[2], k[0x48 / 4]);
        SuccessMateList_FillRow(arg0, t->last, t->top - 1);
        t->top--;
        t->last--;
        if (t->last < 0) {
            t->last = 4;
        }
    } else {
        y = k[0x4C / 4];
        Pane_SetPosXY(p->row[t->last], k[2], k[0x50 / 4]);
        SuccessMateList_FillRow(arg0, t->last, t->top + 4);
        t->top++;
        t->last++;
        if (t->last > 4) {
            t->last = 0;
        }
    }
    ((M *)(q + 0xB0))->v28();
    ((M *)(q + 0xB0))->v10(k[3], y, 1);
    for (i = 0; i < 5; i++) {
        ((M *)(q + 0xB0))->v18(p->row[i]);
        p->row[i]->v10(1);
    }
    SuccessMateList_SetState(arg0, 6);
    if (((M *)(q + 0xB0))->v1C() != 0) {
        SuccessMateList_SetState(arg0, 5);
    }
}
#pragma dont_inline reset

/* The part of the player list screen that SuccessMateList_Sort fills: record numbers in display order. */
typedef struct {
    u8 pad0[0x6C];
    u8 order[40];
    u8 pad94[0x144 - 0x94];
    s32 count;
} PlayerList1F53E0;

/* A player record of lbl_1_bss_BA58 (0x104 bytes each, from 0x17C). */
static inline void *playerRecord1F53E0(s32 index) {
    return lbl_1_bss_BA58 + index * 0x104 + 0x17C;
}

/* What Player_GetMainPosition says about the player at position i of the list. */
static inline u8 entryKind1F53E0(PlayerList1F53E0 *list, s32 i) {
    return Player_GetMainPosition(playerRecord1F53E0(list->order[i]));
}

/* Exchanges entries i and i + 1 of the list. */
static inline void swapEntries1F53E0(PlayerList1F53E0 *list, s32 i) {
    u8 first = list->order[i];
    list->order[i] = list->order[i + 1];
    list->order[i + 1] = first;
}

/* Kind 1 as 11, so that it sorts last. */
static inline u8 kind1As11(u8 kind) {
    if (kind == 1) {
        kind += 10;
    }
    return kind;
}

/* Whether entries i and i + 1 of the list are out of order by kind; with kind1Last, kind 1 sorts as 11. */
static inline BOOL outOfOrder1F53E0(PlayerList1F53E0 *list, s32 i, s32 kind1Last) {
    BOOL result = FALSE;
    u8 a = entryKind1F53E0(list, i);
    u8 b = entryKind1F53E0(list, i + 1);
    if (kind1Last != 0) {
        a = kind1As11(a);
        b = kind1As11(b);
    }
    if (a > b) {
        result = TRUE;
    }
    return result;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma function_align 4
/* sets *wrong when entries i and i + 1 of the list are out of order by kind; with last, kind 1 sorts as 11 */
static inline void setWrong1F53E0(BOOL *wrong, PlayerList1F53E0 *list, s32 i, s32 last) {
    *wrong = FALSE;
    u8 a = entryKind1F53E0(list, i);
    u8 b = entryKind1F53E0(list, i + 1);
    if (last != 0) {
        a = kind1As11(a);
        b = kind1As11(b);
    }
    if (a > b) {
        *wrong = TRUE;
    }
}
/* Sorts the team mates by number and then by position. */
extern "C" void SuccessMateList_Sort(void *arg0, s32 arg1) {
    typedef struct {
        u8 pad0[0xE4];
        u16 unkE4;
        u8 padE6[0x104 - 0xE6];
    } Record;
    typedef struct {
        u8 pad0[0x17C];
        Record records[40];
    } Roster;
    PlayerList1F53E0 *p;
    BOOL wrong;
    s32 j;
    s32 i;
    p = (PlayerList1F53E0 *)arg0;

    for (i = 0; i < 40; i++) {
        p->order[i] = 0xFF;
    }
    p->count = 0;
    for (i = 0; i < 40; i++) {
        if (((Roster *)lbl_1_bss_BA58)->records[i].unkE4 != 0) {
            p->order[p->count++] = i;
        }
    }
    for (i = 0; i < p->count - 1; i++) {
        for (j = 0; j < p->count - i - 1; j++) {
            if (((Roster *)lbl_1_bss_BA58)->records[p->order[j]].unkE4 >
                ((Roster *)lbl_1_bss_BA58)->records[p->order[j + 1]].unkE4) {
                swapEntries1F53E0(p, j);
            }
        }
    }
    for (i = 0; i < p->count - 1; i++) {
        for (j = 0; j < p->count - i - 1; j++) {
            setWrong1F53E0(&wrong, p, j, arg1);
            if (wrong) {
                swapEntries1F53E0(p, j);
            }
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Notes that an arrow of the list is gone. */
void SuccessMateList_ForgetChild(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == *(void **)((u8 *)arg0 + 0x138)) {
            *(void **)((u8 *)arg0 + 0x138) = 0;
        } else if (((void *(*)(void))Task_GetCaller)() == *(void **)((u8 *)arg0 + 0x13C)) {
            *(void **)((u8 *)arg0 + 0x13C) = 0;
        } else if (((void *(*)(void))Task_GetCaller)() == *(void **)((u8 *)arg0 + 0x130)) {
            *(void **)((u8 *)arg0 + 0x130) = 0;
        } else if (((void *(*)(void))Task_GetCaller)() == *(void **)((u8 *)arg0 + 0x134)) {
            *(void **)((u8 *)arg0 + 0x134) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma dont_inline on
/* Reads the buttons in the list of team mates. */
void SuccessMateList_ReadButtons(u8 *arg0) {
    extern int Input_IsUpPressed(int);
    extern int Input_IsDownPressed(int);
    extern int Input_IsPreviousTabPressed(int);
    extern int Input_IsNextTabPressed(int);
    if (Input_IsUpPressed(0)) {
        SuccessMateList_Scroll(arg0, -1);
    } else if (Input_IsDownPressed(0)) {
        SuccessMateList_Scroll(arg0, 1);
    } else if (Input_IsPreviousTabPressed(0)) {
        SuccessMateList_PreviousPage(arg0);
    } else if (Input_IsNextTabPressed(0)) {
        SuccessMateList_NextPage(arg0);
    }
}
#pragma dont_inline reset

#pragma cplusplus on
/* Tells whether the rows have stopped sliding. */
extern "C" int SuccessMateList_IsScrollDone(void *arg0) {
    return ((V1FAE0C *)((u8 *)arg0 + 0xB0))->vf1C();
}

class V1F5838 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" void Pane_SetX(void *, f32);
/* Places the whole list sideways, once it is ready. */
extern "C" s32 SuccessMateList_SetX(u8 *arg0, s32 arg1) {
    if (*(s32 *)(arg0 + 0x158) != 5) {
        *(s32 *)(arg0 + 0x154) = arg1;
        return 0;
    }
    *(s32 *)(arg0 + 0x154) = arg1;
    Pane_SetX(*(void **)(arg0 + 0x3C), (f32)arg1);
    (*(V1F5838 **)(arg0 + 0x3C))->vf10(1);
    return 1;
}

extern "C" void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_184F4[5] = { 78.0f, 26.0f, -78.0f, 416.0f, 0.0f };
u32 lbl_1_data_52FF0[8] = { 0x40000CD0, 0x40003C78, 0x40001294, 0x40003DC8, 0x40001858, 0x40003F18, 0x40001E1C, 0x40004068 };
void *lbl_1_data_53010[8] = {
    0, 0, (void *)SuccessMateList_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessMateList_ForgetChild,
    (void *)SuccessMateList_Update, (void *)SuccessMateList_Release, 0
};
void * gSuccessMateList[2];
