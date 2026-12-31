/* Functions from 0x001EFBD0 to 0x001F170C of ovl_main. */
#include "common.h"
#include "item_data.h"
extern void Picture_Load(void *, s32, s32);
extern void SuccessWindow_DrawButton(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void *lbl_1_data_52AB0[];
extern u8 lbl_1_bss_BA58[];
extern void *Engine_GetFiles(void);
extern void FileLoader_Request(void *, void *);
extern void FileLoader_Release(void *, void *);
#pragma cplusplus on
class Obj1F01B0 {
public:
    virtual ~Obj1F01B0();
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj1EA {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void vf1C(s32);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
#pragma cplusplus reset
extern void *SuccessWindow_Create(void *);
extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(void *, s32);
extern u8 *Picture_GetData(void *);
extern void Node_SetAlpha(void *, f32);


extern s32 SuccessWindow_GetButtonPicture();
extern u8 *gGameState;
extern s32 lbl_1_data_52AE8[][6];
extern void UpdateTask_Create(void *);
extern void *Picture_AddEmpty(void *);
extern void *SuccessWindow_CreateText(void *, s32, s32, s32);
#pragma cplusplus on
class Obj1EF804 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
};
class Obj1F0AD8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
class L1EFCA8_Obj {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(s32, s32 = 0);
};
struct L1EFCA8_Ent { u8 pad[0x14]; u8 r; u8 g; u8 b; u8 pad2[0x1C - 0x17]; };
struct L1EFCA8_List { u8 pad[0x16]; u16 count; L1EFCA8_Ent *ents; };
#pragma cplusplus reset
typedef struct LayoutEntry { s32 id; f32 x; f32 y; } LayoutEntry;
extern void *Label_Add(void *, s32, u16);
extern void Pane_SetRoot(void *, s32);
extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
extern void Memory_Delete(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern s32 Rand_Range(s32);
extern s32 SuccessWindow_FadeShade(s32, void *, s32, s32, f32);
extern void SuccessWindow_ShowText(void *, void *, s32, s32);


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


extern "C" void Picture_SetAlpha(void *arg0, u8 arg1);
extern "C" s32 Math_SinFloat(...);
#pragma fp_contract off

#pragma fp_contract reset


#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
/* Texts in the game's character codes, each ended by 0x0009 0xFFFF. */

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma inline_depth reset


#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


s32 SuccessMate_IsUsed(u8 *arg0);

#pragma dont_inline on

#pragma dont_inline reset
extern u8 lbl_1_bss_BA58[];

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


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


extern void FileList_Load(void*);

extern int FileList_IsLoaded(void *);


extern void fn_800224D4(void*, int);

extern void FileList_Release(void *);


#pragma cplusplus reset


extern void SuccessWindow_DrawPictureList(void *, s32, s32, void *);

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Picture_SetClipSides(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus reset

#pragma cplusplus reset


extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);


#pragma cplusplus on
extern "C" void *ShortBag_Assign(void *arg0, void *arg1);
extern "C" void ShortBag_Remove(void *arg0, void *arg1, u16 arg2);
extern "C" void *ShortBag_Destroy(void *arg0, int arg1);
extern "C" u16 ShortBag_PickRandom(void *arg0);
extern "C" void *ShortBag_CreateCopy(void *arg0, void *arg1);
extern "C" void ShortBag_Add(void *arg0, void *arg1);
extern "C" void *ShortBag_Create(void *arg0);

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

void ShortBag_GetEnd(void *, void *);
void ShortBag_GetFirst(void *, void *);


void ShortBag_InitPlace(int *, int);

#pragma dont_inline on

void *ShortBag_GetValue(void *);


s32 ShortBag_GetCount(void *arg0);

#pragma dont_inline reset


#pragma cplusplus on
struct Card1E6D1C { u8 id; u8 a[8]; };
struct Left1E6D1C {
    u8 z;
    u8 flag0 : 1;
    u8 flag1 : 1;
    u8 flag2 : 1;
    u8 flag3 : 1;
    u8 rest : 4;
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 3;
    u32 e : 3;
    u32 y : 1;
    u32 f : 3;
    u32 g : 3;
    u32 h : 3;
    u32 i : 3;
    u32 j : 3;
    u32 x : 17;
    s16 used[9];
    void clearSecond() { f = 0; g = 0; h = 0; i = 0; j = 0; }
    void clearFlags() { flag0 = 0; flag1 = 0; flag2 = 0; flag3 = 0; }
    void clearFirst() { a = 0; b = 0; c = 0; d = 0; e = 0; }
};
struct G1E6D1C {
    u8 pad0[0x2A5B];
    u8 unk2A5B;
    Card1E6D1C cards[3][5];
    u8 items[12];
    u8 pad2AEF;
    u32 unk2AF0[4];
    u8 pad2B00[0x12C];
    Left1E6D1C left;
};
namespace q1E6D1C { extern "C" struct G1E6D1C lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset


#pragma dont_inline on


#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


extern void *SuccessWindow_Destroy(void*, int);


#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on


#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset

extern "C" void SuccessWindow_SetupShade(void *, void *, s32, s32);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma opt_propagation on
#pragma opt_common_subs on

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" void SuccessWindow_DrawButton(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus reset


#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Text_CountLetters(const u16 *entries);

#pragma cplusplus reset


#pragma cplusplus reset

#pragma cplusplus on


#pragma cplusplus on
extern "C" s32 Text_CountLetters(const u16 *);
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on


extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Picture_SetPaletteOffset(void *, u8);
const u8 sBlinkColor[4][3] = { { 0x80, 0, 0 }, { 0, 0x80, 0 }, { 0, 0, 0x80 }, { 0, 0, 0 } };
extern "C" const f32 lbl_1_rodata_1846C;

/* Sets the starting colour and the speed of a group of blinking parts, taking the colour from a picture. */
extern "C" void SuccessBlinkWindow_SetBlinkGroup(u8 *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, u8 arg6) {
    if (arg2 < 4) {
        Obj1F01B0 *p = (Obj1F01B0 *)Picture_AddEmpty(arg3);
        L1EFCA8_List *list;
        u8 *dst;
        Picture_Load(p, arg1, arg4);
        Picture_SetPaletteOffset(p, arg5);
        list = (L1EFCA8_List *)Picture_GetData(p);
        dst = arg0 + arg2 * 12;
        *(f32 *)(dst + 0xB8) = lbl_1_rodata_1846C;
        dst[0xC0] = list->ents[0].r;
        dst[0xC1] = list->ents[0].g;
        dst[0xC2] = list->ents[0].b;
        dst[0xC3] = arg6;
        if (p != 0) {
            delete p;
        }
    }
}

#pragma cplusplus on
/* Stops the colour change of a part and gives it back its own colour. */
extern "C" void SuccessBlinkWindow_StopBlink(L1EFCA8_Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 < 4) {
        L1EFCA8_List *list;
                struct Row { u8 r, g, b, a[9]; } *src;
        s32 i;
        arg0->vf44(arg1, 0);
        list = (L1EFCA8_List *)Picture_GetData((void *)arg3);
        src = (Row *)((u8 *)arg0 + 0xC0) + arg2;
        for (i = 0; i < list->count; i++) {
            list->ents[i].r = src->r;
            list->ents[i].g = src->g;
            list->ents[i].b = src->b;
        }
    }
}
#pragma cplusplus reset
/* Turns the colour change of a part on or off. */
extern "C" void SuccessBlinkWindow_SetBlinkOn(u8 *arg0, int idx, u8 val) {
    *(u8 *)(arg0 + (idx << 3) + 0x5E) = val;
}

/* Tells whether a part is changing colour. */
extern "C" u8 SuccessBlinkWindow_IsBlinkOn(u8 *arg0, int idx) {
    return *(u8 *)(arg0 + (idx << 3) + 0x5E);
}

/* Makes a part of the screen change colour with a group. */
extern "C" void SuccessBlinkWindow_StartBlink(u8 *arg0, int idx, s32 a, u8 b, u8 c) {
    u8 *p;
    if (idx >= 12) {
        return;
    }
    p = arg0 + (idx << 3);
    p[0x5E] = 1;
    *(s32 *)(p + 0x58) = a;
    p[0x5C] = b;
    p[0x5D] = c;
}

#pragma cplusplus on
#pragma fp_contract off
/* Moves the colour of the blinking parts between their own colour and the highlight, like a wave. */
extern "C" void SuccessBlinkWindow_UpdateBlinks(void *arg0) {
    typedef struct { void *sprite; u8 group; u8 color; u8 on; u8 pad; } Slot;
    typedef struct { f32 phase; f32 wave; u8 r, g, b, speed; } Group;
    typedef struct { u8 pad00[0x58]; Slot slots[12]; Group groups[4]; u8 timer; } Obj;
    Obj *p = (Obj *)arg0;
    s32 i;

    p->timer++;
    if (p->timer & 3) {
        return;
    }
    for (i = 0; i < 4; i++) {
        Group *group = &p->groups[i];
        if (group->speed != 0) {
            group->phase -= 3.1415927f / group->speed;
            if (group->phase <= 0.0f) {
                group->phase = 3.1415927f;
            }
            group->wave = ((f32 (*)(f32))Math_SinFloat)(group->phase);
        }
    }
    for (i = 0; i < 12; i++) {
        Slot *slot = &p->slots[i];
        if (slot->on != 0) {
            Group *group = &p->groups[slot->group];
            s32 r = group->r + group->wave * (sBlinkColor[slot->color][0] - group->r);
            s32 g = group->g + group->wave * (sBlinkColor[slot->color][1] - group->g);
            s32 b = group->b + group->wave * (sBlinkColor[slot->color][2] - group->b);
            L1EFCA8_List *list = (L1EFCA8_List *)Picture_GetData(slot->sprite);
            s32 j;
            for (j = 0; j < list->count; j++) {
                list->ents[j].r = r;
                list->ents[j].g = g;
                list->ents[j].b = b;
            }
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

/* Prepares the base of a Success window: cursor and four slides. */
void *SuccessWindow_Create(void *arg0) {
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_52AB0);
    M2C_FIELD(arg0, u16 *, 0x48) = 0;
    M2C_FIELD(arg0, u16 *, 0x4E) = 0;
    M2C_FIELD(arg0, u16 *, 0x54) = 0;
    M2C_FIELD(arg0, u16 *, 0x5A) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}

#pragma cplusplus on
/* Destroys the base of a Success window. */
extern "C" void *SuccessWindow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Obj1EF804 *obj = *(Obj1EF804 **)((char *)arg0 + 0x3C);
        *(void **)arg0 = ((u8 *)lbl_1_data_52AB0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x3C) = 0;
        }
        obj = *(Obj1EF804 **)((char *)arg0 + 0x38);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x38) = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Sets the step a window is in. */
void SuccessWindow_SetState(void *arg0, u8 arg1) { *((u8 *)arg0 + 0x35) = arg1; }

#pragma cplusplus on
/* Creates the cursor of the window at a choice. */
extern "C" void SuccessWindow_CreateCursor(void *arg0, void *arg1, u8 arg2) {
    *(u8 *)((char *)arg0 + 0x40) = arg2;
    *(u8 *)((char *)arg0 + 0x42) = 0;
    *(u8 *)((char *)arg0 + 0x41) = 0;
    *(void **)((char *)arg0 + 0x3C) = Picture_AddEmpty(arg1);
    ((Obj1EF804 *)arg0)->vf24();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Makes the cursor blink every nine frames. */
extern "C" void SuccessWindow_BlinkCursor(Obj1EA *arg0)
{
    u8 *p = (u8 *)arg0;
    p[0x41]++;
    if ((s8)p[0x41] >= 9) {
        p[0x41] = 0;
        p[0x42] ^= 1;
        arg0->vf24();
    }
}
#pragma cplusplus reset


void fn_1_1F01AC(void)
{
}

#pragma cplusplus on
/* Deletes the cursor of the window. */
extern "C" void SuccessWindow_DestroyCursor(u8 *arg0) {
    if (*(Obj1F01B0 **)(arg0 + 0x3C) != 0) {
        delete *(Obj1F01B0 **)(arg0 + 0x3C);
        *(Obj1F01B0 **)(arg0 + 0x3C) = 0;
    }
    if (*(Obj1F01B0 **)(arg0 + 0x38) != 0) {
        delete *(Obj1F01B0 **)(arg0 + 0x38);
        *(Obj1F01B0 **)(arg0 + 0x38) = 0;
    }
}
#pragma cplusplus reset

/* Starts moving one of the four slide values from a place to another. */
void SuccessWindow_StartSlide(u8 *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4)
{
    s16 *p = (s16 *)(arg0 + arg1 * 6);
    p[0x22] = arg2;
    p[0x23] = arg3;
    p[0x24] = arg4;
}

#pragma push
#pragma function_align 4
/* Moves the slides one step and tells whether any still moves. */
s32 SuccessWindow_UpdateSlides(void *arg0) {
    typedef struct { s16 cur, goal, spd; } M;
    typedef struct { u8 a[0x44]; M m[4]; } S;
    S *p = (S *)arg0;
    s32 i;
    s32 k;
    for (i = 0; i < 4; i++) {
        {
            M *m = &p->m[i];
            if (m->spd != 0) {
                if (m->cur < m->goal) {
                    m->cur += m->spd;
                    if (m->cur >= m->goal) {
                        m->cur = m->goal;
                        m->spd = 0;
                    }
                } else {
                    m->cur -= m->spd;
                    if (m->cur <= m->goal) {
                        m->cur = m->goal;
                        m->spd = 0;
                    }
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        {
            if (p->m[i].spd != 0) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma pop

/* Asks for every file of a list. */
void FileList_Load(void *arg0)
{
    s32 *p = (s32 *)arg0;
    for (;;) {
        if (*p == 0) {
            break;
        }
        FileLoader_Request(Engine_GetFiles(), (void *)*p++);
    }
}

extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
extern void FileLoader_Request(void *, void *);
void* Engine_GetFiles(void);
extern int FileLoader_AreLoaded(void*, void*);
/* Tells whether every file of a list has arrived. */
int FileList_IsLoaded(void *arg0) { return FileLoader_AreLoaded(Engine_GetFiles(), arg0); }

#pragma dont_inline on
/* Lets go of every file of a list. */
void FileList_Release(void *arg0)
{
    s32 *p = (s32 *)arg0;
    for (;;) {
        if (*p == 0) {
            break;
        }
        FileLoader_Release(Engine_GetFiles(), (void *)*p++);
    }
}

void fn_1_1F044C(s32 arg0, s32 arg1, struct { s32 id; f32 x; f32 y; } *arg2)
{
    while (*(s32 *)arg2 != 0) {
        SurfBuilder_AddFromFileAt(arg0, arg1, arg2->id, (s16)arg2->x, (s16)arg2->y);
        arg2++;
    }
}

/* Draws a list of pictures, each at its place, on one window. */
void SuccessWindow_DrawPictureList(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    LayoutEntry *entry = arg3;
    while (*(s32 *)entry != 0) {
        SurfBuilder_AddGroupAt(arg1, arg2, entry->id, (s16)entry->x, (s16)entry->y);
        entry++;
    }
    Picture_SetData(arg0, SurfBuilder_Build(arg1, 1));
}

extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(void *, s32);
extern u8 *Picture_GetData(void *);
extern void Node_SetAlpha(void *, f32);
#pragma optimize_for_size on
/* Sets how see-through a whole picture is. */
void Picture_SetAlpha(void *arg0, u8 arg1) {
    u8 *p;
    s32 off;
    s32 i;
    if (arg0 != NULL) {
        p = Picture_GetData(arg0);
        if (p != NULL) {
            for (i = 0, off = 0; i < *(u16 *)(p + 0x16); i++, off += 0x1C) {
                (*(u8 **)(p + 0x18) + off)[0x17] = arg1;
            }
        }
    }
}
#pragma optimize_for_size reset
extern f32 *Pane_GetRect(void *);
void Math_CopyRect(f32 *__restrict arg0, f32 *__restrict arg1);
extern void Pane_SetRect(void *, f32 *);
extern void Pane_SetClipping(void *, s32);
extern char lbl_1_data_52B98[];
extern void *lbl_1_data_52BB8[12];

extern void* SuccessPage_Destroy(void* arg0, int arg1);
#pragma cplusplus on
struct Obj1F0AD8;
extern "C" void SuccessPage_Release(Obj1F0AD8 *arg0);
#pragma cplusplus reset
#pragma cplusplus on
struct Obj1F1580;
extern "C" void SuccessPage_Update(Obj1F1580 *arg0);
#pragma cplusplus reset
extern void fn_1_1F1530(void *arg0, void *arg1);
extern int fn_1_1F169C(void);
extern void fn_1_1F16F8(void);
extern void fn_1_1F16FC(void);
extern int fn_1_1F1700(void);
extern void fn_1_1F1708(void);
extern void fn_1_32EB0(void);
extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
void UpdateTask_OnMessage(void *, void *);

const f32 lbl_1_rodata_18480[2] = { 176.0f, -0.0f };

/* Changes some sides of the area where a picture is visible. */
void Picture_SetClipSides(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 rect[4];
    Math_CopyRect(rect, Pane_GetRect(arg0));
    if (arg1 >= 0) {
        rect[0] = (f32)arg1;
    }
    if (arg2 >= 0) {
        rect[1] = (f32)arg2;
    }
    if (arg3 >= 0) {
        rect[2] = (f32)arg3;
    }
    if (arg4 >= 0) {
        rect[3] = (f32)arg4;
    }
    Pane_SetRect(arg0, rect);
    Pane_SetClipping(arg0, 1);
}

/* Copies the four numbers of a rectangle. */
void Math_CopyRect(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
}
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern const f32 lbl_1_rodata_18490;
extern void Quad_SetRect(void *, void *);
extern void Quad_SetCornerColor(void *, s32, void *);
extern void *Color_Copy(void *, void *);
extern void *Color_SetAlpha(void *, f32);

const f32 lbl_1_rodata_18490 = 0.0f;


/* Prepares a black sheet of a given size, invisible at first, to darken what is behind. */
void SuccessWindow_SetupShade(void *arg0, void *arg1, s32 w, s32 h) {
    s32 Screen_AttachNode(...);
    typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
    V4 r, b1, a1, b2, a2, b3, a3, b4, a4;
    ((s32 (*)())Screen_AttachNode)(arg1, arg0);
    Quad_SetRect(arg1, Math_SetRect(r.v, 0.0f, 0.0f, w, h));
    Color_Copy(b1.v, Math_SetFourFloats(a1.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(arg1, 0, Color_SetAlpha(b1.v, 1.0f));
    Color_Copy(b2.v, Math_SetFourFloats(a2.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(arg1, 1, Color_SetAlpha(b2.v, 1.0f));
    Color_Copy(b3.v, Math_SetFourFloats(a3.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(arg1, 2, Color_SetAlpha(b3.v, 1.0f));
    Color_Copy(b4.v, Math_SetFourFloats(a4.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(arg1, 3, Color_SetAlpha(b4.v, 1.0f));
    Node_SetAlpha(arg1, 0.0f);
}


/* Darkens or clears the black sheet behind a window one step. */
s32 SuccessWindow_FadeShade(s32 arg0, void *arg1, s32 arg2, s32 arg3, f32 farg0) {
    if (arg0 == 0) {
        if (arg3 >= 0xFF) {
            return arg3;
        }
        arg3 += arg2;
        if (arg3 > 0xFF) {
            arg3 = 0xFF;
        }
    } else {
        if (arg3 == 0) {
            return arg3;
        }
        arg3 -= arg2;
        if (arg3 < 0) {
            arg3 = 0;
        }
    }
    Node_SetAlpha(arg1, farg0 * ((f32)arg3 / 256.0f));
    return arg3;
}

/* Counts the letters of a text, a line break as fifty. */
s32 Text_CountLetters(const u16 *entries) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 120; i++) {
        u16 value = entries[i];
        if (value >= 0x1FFF) {
            break;
        }
        if (value == 0x1FFE) {
            count += 50;
        } else {
            count++;
        }
    }
    return count;
}

/* Creates a text box of a given letter size. */
void *SuccessWindow_CreateText(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = Label_Add(arg0, (arg1 * 250) / 100, (u16)((arg2 * 250) / 100));
    Pane_SetRoot(p, 0);
    return p;
}

#pragma cplusplus on
/* Writes a text at a place and shows it. */
extern "C" void SuccessWindow_ShowText(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    ((Obj1F0AD8 *)arg0)->vf40(arg1);
    Pane_SetPosXY(arg0, (f32)arg2, (f32)(arg3 - 2));
    ((Obj1F0AD8 *)arg0)->vf10(1);
}
#pragma cplusplus reset

/* Gives the picture of a button for the controller in use. */
s32 SuccessWindow_GetButtonPicture(s32 arg0) {
    s32 idx;
    switch (gGameState[0x2B8]) {
    default: idx = 0; break;
    case 2: idx = 1; break;
    case 3: idx = 2; break;
    }
    return lbl_1_data_52AE8[idx][arg0];
}

/* Draws the picture of a button at a place. */
void SuccessWindow_DrawButton(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SurfBuilder_AddFromFileAt(arg1, 0x10E5, SuccessWindow_GetButtonPicture(arg0), (s16)arg2, (s16)arg3);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Player_SetOwnPitchType(void *, u32);
extern "C" f32 Pitch_GetTypeBreakStepsX(s32);
extern "C" f32 Pitch_GetTypeBreakStepsY(s32);
extern "C" s32 Pitch_GetTypeSpeedKept(s32);
extern "C" s32 Pitch_GetTypeBreakLateness(s32);
extern "C" s32 Pitch_GetTypeSpeedCut(s32);
extern "C" void Player_SetOwnPitchSideBreak(void *, s8);
extern "C" void Player_SetOwnPitchDrop(void *, s8);
extern "C" void Player_SetOwnPitchSpeedKept(void *, s8);
extern "C" void Player_SetOwnPitchLateness(void *, s8);
extern "C" void Player_SetOwnPitchSpeedCut(void *, s8);
static inline s32 clampValue(s32 value, s32 low, s32 high) {
    if (value > high) {
        value = high;
    } else if (value < low) {
        value = low;
    }
    return value;
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
void * lbl_1_data_52AB0[14] = {
    0, 0, (void *)SuccessWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0,
    (void *)UpdateTask_End_4B1C, (void *)SuccessWindow_SetState, (void *)SuccessWindow_CreateCursor, (void *)fn_1_1F01AC,
    (void *)SuccessWindow_BlinkCursor, (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide,
    (void *)SuccessWindow_UpdateSlides
};
s32 lbl_1_data_52AE8[3][6] = {
    { 0x400012a8, 0x40001314, 0x400009cc, 0x40000a38, 0x40000b10, 0x40000aa4 },
    { 0x4000c6c4, 0x4000c730, 0x4000c94c, 0x4000c9b8, 0x4000c874, 0x4000c8e0 },
    { 0x4001539c, 0x40015408, 0x40015690, 0x400156fc, 0x400155b8, 0x400154e0 }
};



/* Gives a pitcher's own pitch the speed and break of the pitch it is based on. */
extern "C" void Player_SetOwnPitchBase(void *arg0, u32 pos, s32 form) {
    Player_SetOwnPitchType(arg0, form);
    f32 x = Pitch_GetTypeBreakStepsX(form);
    f32 y = Pitch_GetTypeBreakStepsY(form);
    s8 a = x;
    s8 b = y;
    s8 c = Pitch_GetTypeSpeedKept(form);
    s8 d = Pitch_GetTypeBreakLateness(form);
    s8 e = Pitch_GetTypeSpeedCut(form);
    if (a > 30) {
        a = 30;
    } else if (a < -30) {
        a = -30;
    }
    switch (pos) {
    case 2: case 3: case 8: case 9:
        if (a <= 0) {
            a = 1;
        }
        break;
    case 5: case 6: case 11: case 12:
        if (a >= 0) {
            a = -1;
        }
        break;
    }
    Player_SetOwnPitchSideBreak(arg0, a);
    if (b > 30) {
        b = 30;
    } else if (b < 0) {
        b = 0;
    }
    if ((u32)(pos - 3) <= 2 || (u32)(pos - 9) <= 2) {
        if (b < 1) {
            b = 1;
        }
    }
    Player_SetOwnPitchDrop(arg0, b);
    Player_SetOwnPitchSpeedKept(arg0, clampValue(c, -4, 2));
    Player_SetOwnPitchLateness(arg0, clampValue(d, 0, 5));
    Player_SetOwnPitchSpeedCut(arg0, clampValue(e, 0, 30));
}
#pragma pop
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Draws one number of the list at random. */
u16 ShortBag_PickRandom(void *arg0) {
    extern s32 Rand_Range(s32);
    extern void ShortBag_MoveNextKeep(void *, void *, s32);
    s32 it;
    s32 tmp;
    s32 end;
    s32 count;
    s32 i;
    ShortBag_GetFirst(&it, arg0);
    count = Rand_Range(ShortBag_GetCount(arg0) - 1);
    for (i = 0; (ShortBag_GetEnd(&end, arg0), ShortBag_IsOtherPlace(&it, &end)) && i < count; i++) {
        ShortBag_MoveNextKeep(&tmp, &it, 0);
    }
    return *(u16 *)ShortBag_GetValue(&it);
}

#pragma cplusplus on
struct VObj1F0E94 { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" s32 *ShortBag_CopyPlace(s32 *, s32 *);
/* Moves to the next place of the list and gives back the one it was at. */
extern "C" void ShortBag_MoveNextKeep(void *arg0, void *arg1, s32 arg2) {
    ShortBag_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(VObj1F0E94 **)arg1)->vf10();
}
#pragma cplusplus reset

typedef struct L5D0D0_Node L5D0D0_Node;

/* Copies a place of the list. */
s32 *ShortBag_CopyPlace(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    return arg0;
}

extern void ShortBag_ClearPlace(s32 *);
extern void ShortBag_SetPlace(s32 *, s32 *);
extern void ShortBag_RemoveAt(int *, void *, L5D0D0_Node **);
/* Takes a number out of the list and gives a copy of what is left. */
void ShortBag_Remove(void *arg0, void *arg1, u16 arg2) {
    extern void ShortBag_MoveNextKeep(void *result, void *iterator, s32 unused);
    s32 it;
    s32 begin;
    int erased;
    s32 position;
    s32 previous;
    s32 end;

    ShortBag_ClearPlace(&it);
    ShortBag_GetFirst(&begin, arg1);
    ShortBag_SetPlace(&it, &begin);
    while (ShortBag_GetEnd(&end, arg1), ShortBag_IsOtherPlace(&it, &end)) {
        if (*(u16 *)ShortBag_GetValue(&it) == arg2) {
            ShortBag_RemoveAt(&erased, arg1, (L5D0D0_Node **)ShortBag_CopyPlace(&position, &it));
            break;
        }
        ShortBag_MoveNextKeep(&previous, &it, 0);
    }
    ShortBag_CreateCopy(arg0, arg1);
}

/* Empties a place of the list. */
void ShortBag_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Sets a place of the list from another. */
void ShortBag_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }
L5D0D0_Node *ShortBag_GetNode(void *arg0, L5D0D0_Node **arg1);
#pragma cplusplus on
class L1F0FD0_Obj {
public:
    virtual void vf08(s32);
    L1F0FD0_Obj *unk4;
    L1F0FD0_Obj *unk8;
};
/* Takes out the number at one place of the list. */
extern "C" void ShortBag_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    L1F0FD0_Obj *node = (L1F0FD0_Obj *)ShortBag_GetNode(arg1, arg2);
    ShortBag_InitPlace(arg0, (int)node->unk8);
    if (node->unk4 != 0) node->unk4->unk8 = node->unk8;
    if (node->unk8 != 0) node->unk8->unk4 = node->unk4;
    node->unk4 = 0;
    node->unk8 = 0;
    if (node != 0) node->vf08(1);
    *(s32 *)((u8 *)arg1 + 0x14) -= 1;
}
#pragma cplusplus reset
/* Gives the entry of the list at a place. */
L5D0D0_Node *ShortBag_GetNode(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

extern void ShortBag_Remove(void *, void *, u16);
/* Lists the ordinary team mates (numbers 66 to 105) not yet in the team. */
void SuccessMates_ListFreeCharacters(void *arg0) {
    u8 sp28[0x18];
    u8 sp10[0x18];
    u16 sp8;
    s32 i;
    u8 *p;
    s32 j;

    ShortBag_Create(arg0);
    for (i = 0; i < 0x28; i++) {
        sp8 = i + 0x42;
        ShortBag_Add(arg0, &sp8);
    }
    p = lbl_1_bss_BA58;
    for (j = 0; j < 0x28; j++) {
        if (*(u16 *)(p + 0x260) != 0) {
            ShortBag_CreateCopy(sp28, arg0);
            ShortBag_Remove(sp10, sp28, *(u16 *)(p + 0x260));
            ShortBag_Assign(arg0, sp10);
            ShortBag_Destroy(sp10, -1);
            ShortBag_Destroy(sp28, -1);
        }
        p += 0x104;
    }
}

/* Lists the made-up names of a range that no team mate has yet. */
void SuccessMates_ListFreeNames(void *arg0, s32 start, s32 end) {
    u8 sp28[0x18];
    u8 sp10[0x18];
    u16 sp8;
    u8 *p;
    s32 i;

    ShortBag_Create(arg0);
    for (; start < end; start++) {
        sp8 = start;
        ShortBag_Add(arg0, &sp8);
    }
    p = lbl_1_bss_BA58;
    for (i = 0; i < 0x28; i++) {
        if (*(u16 *)(p + 0x260) != 0 && *(u16 *)(p + 0x278) != 0xffff) {
            ShortBag_CreateCopy(sp28, arg0);
            ShortBag_Remove(sp10, sp28, *(u16 *)(p + 0x278));
            ShortBag_Assign(arg0, sp10);
            ShortBag_Destroy(sp10, -1);
            ShortBag_Destroy(sp28, -1);
        }
        p += 0x104;
    }
}

extern u16 SuccessMates_EncodeNumber(u32);
extern u16 Player_GetUniformNumber(u8 *);
/* Lists the shirt numbers from 10 to 59 no team mate wears. */
void SuccessMates_ListFreeNumbers(void *arg0) {
    u8 sp28[0x18];
    u8 sp10[0x18];
    u16 sp8;
    s32 i;
    u8 *p;
    s32 j;

    ShortBag_Create(arg0);
    for (i = 0xA; i < 0x3C; i++) {
        sp8 = SuccessMates_EncodeNumber((u16)i);
        ShortBag_Add(arg0, &sp8);
    }
    p = lbl_1_bss_BA58 + 0x17C;
    for (j = 0; j < 0x28; j++) {
        if (SuccessMate_IsUsed(p) != 0) {
            ShortBag_CreateCopy(sp28, arg0);
            ShortBag_Remove(sp10, sp28, Player_GetUniformNumber(p));
            ShortBag_Assign(arg0, sp10);
            ShortBag_Destroy(sp10, -1);
            ShortBag_Destroy(sp28, -1);
        }
        p += 0x104;
    }
}

/* Turns a shirt number into the code the player record keeps. */
u16 SuccessMates_EncodeNumber(u32 arg0) {
    if (arg0 < 10) {
        return arg0 + 0x400;
    }
    if (arg0 < 100) {
        return arg0 + 0x800;
    }
    if (arg0 < 1000) {
        return arg0 + 0xC00;
    }
    return 0;
}

extern s32 Player_IsUsed(u8 *);
/* Lists the shirt numbers from 10 to 59 nobody in the rival team wears. */
void SuccessMatch_ListFreeNumbers(void *arg0, u8 *arg1, s32 arg2) {
    u8 sp28[0x18];
    u8 sp10[0x18];
    u16 sp8;
    s32 i;

    ShortBag_Create(arg0);
    for (i = 0xA; i < 0x3C; i++) {
        sp8 = SuccessMates_EncodeNumber((u16)i);
        ShortBag_Add(arg0, &sp8);
    }
    for (i = 0; i < arg2; i++) {
        if (Player_IsUsed(arg1) != 0) {
            ShortBag_CreateCopy(sp28, arg0);
            ShortBag_Remove(sp10, sp28, Player_GetUniformNumber(arg1));
            ShortBag_Assign(arg0, sp10);
            ShortBag_Destroy(sp10, -1);
            ShortBag_Destroy(sp28, -1);
        }
        arg1 += 0xE4;
    }
}

extern u8 *gGameState;
extern s32 lbl_1_data_52AE8[][6];
extern void *lbl_1_data_52B68[];
/* Tells what kind of match it is by the date: in September the first or second year give a special one. */
s32 SuccessMatch_GetSeriesGame(void) {
    if (lbl_1_bss_BA58[0x2C49] == 9) {
        if (lbl_1_bss_BA58[0x2C48] == 1) return 2;
        return 3;
    }
    return 1;
}

/* Prepares the base of a Success page that loads its own files. */
void *SuccessPage_Create(void *arg0, s32 arg1, s32 arg2) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_52B68);
    *(s32 *)((u8 *)arg0 + 0x38) = arg1;
    *(s32 *)((u8 *)arg0 + 0x3C) = arg2;
    *(s32 *)((u8 *)arg0 + 0x40) = 0;
    return arg0;
}

#pragma dont_inline on
/* Destroys the base of a Success page. */
void* SuccessPage_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_1F1530(void *arg0, void *arg1) {
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (*(s32 *)((u8 *)arg1 + 4) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
class Obj1F1580 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual int vf24();
    void *pad4[14];
    void *m3C;
    s32 m40;
};
/* Runs a page: ask for the files, build, enter, use and close. */
extern "C" void SuccessPage_Update(Obj1F1580 *arg0) {
    switch (arg0->m40) {
    case 0:
        FileList_Load(arg0->m3C);
        arg0->m40 = 1;
        break;
    case 1:
        if ((FileList_IsLoaded(arg0->m3C) == 0 ? 0 : (arg0->vf20(), 1)) != 0) {
            arg0->m40 = 2;
        }
        break;
    case 2:
        if (arg0->vf24() != 0) {
            arg0->m40 = 3;
        }
        break;
    case 3:
        if (arg0->vf1C() != 0) {
            arg0->m40 = 4;
        }
        break;
    case 4:
        arg0->m40 = 5;
        break;
    case 5:
        fn_800224D4(arg0, 1);
        arg0->m40 = 6;
        break;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

int fn_1_1F169C(void) { return 1; }

#pragma cplusplus on
/* Frees a page and lets go of its files. */
extern "C" void SuccessPage_Release(Obj1F0AD8 *arg0) {
    arg0->vf2C();
    arg0->vf28();
    FileList_Release(*(void **)((u8 *)arg0 + 0x3C));
}
#pragma cplusplus reset

void fn_1_1F16F8(void) {
}

void fn_1_1F16FC(void) {
}

int fn_1_1F1700(void) { return 1; }

void fn_1_1F1708(void) {
}




void * lbl_1_data_52B68[12] = {
    0, 0, (void *)SuccessPage_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1F1530, (void *)SuccessPage_Update,
    (void *)SuccessPage_Release, (void *)fn_1_1F169C, (void *)fn_1_1F16FC, (void *)fn_1_1F1700, (void *)fn_1_1F16F8,
    (void *)fn_1_1F1708
};
extern char *lbl_1_data_52BA4[1];
extern char lbl_1_data_52BA8[8];
extern char *lbl_1_data_52BB0[2];
