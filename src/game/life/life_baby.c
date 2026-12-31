/* Functions from 0x0047E98C to 0x0047F3B0 of ovl_main, found by decomp-toolkit. */
#include "common.h"

void LifeFacePicker_BuildFaces(void *);
void LifeFacePicker_BuildPanel(void *);
void fn_1_47F254(void *);
void *LifeFacePicker_Create(void *);
void LifeFacePicker_Build(void *);
extern s32 lbl_1_data_13B2A8;
extern s32 lbl_1_data_13B2D8;
extern s32 lbl_1_data_13B2C0[6];
extern s32 lbl_1_data_13B2E0[2];
void Layout_LoadPoint(void *, s32, s32);
void Math_CopyVec4_F118(void *, void *);
extern void *lbl_1_data_13B2F0[];
void *Memory_New(u32);
void Screen_AttachNode(void *, void *);
void Pane_Create(void *);
void Math_ClearVec4(void *);
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void Pane_SetRoot(void *, s32);
void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class VObj47F254 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct Obj47F254 { char pad[0x150]; VObj47F254 sub; };
class VObj47EFB0 {
public:
    virtual void vf08(int);
};
class VObj47F2C4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern s32 Life_GetBabyDueDay(void *);
extern s32 Life_GetSpouse(void);
extern u32 Life_CountChildren(void);
extern s32 LifePerson_GetAge(s32);
extern s32 Life_IsDebutPlanned(void);
extern void *LifeContactBook_Get(void);
extern s32 LifeContactBook_GetCount(void *);
extern u8 *LifeContactBook_GetAt(void *, s32);
extern s32 Season_GetCalendar(void);
extern s32 Season_GetMonth(s32);
extern s32 Random_GetBelow(s32);
extern s32 Season_CalcDayOfYear(s32, s32, s32);
extern s32 Season_GetRegularSeasonEnd(s32);
extern s32 Season_CalcEventDate(s32, s32, s32);
extern u32 LifeGirl_GetBabyChance(s32);
extern u32 Life_GetGarlicDays(void);
extern void Life_SetBabyDueDay();
extern const u8 days47E98C[];
static inline s32 Check47E98C(s32 month, s32 v) {
    if (!(4 <= month && month <= 10)) return 0;
    if (v > Season_GetRegularSeasonEnd(Season_GetCalendar())) return 0;
    return Season_CalcEventDate(Season_GetCalendar(), 1, -1) != v;
}
#pragma use_lmw_stmw on
#pragma dont_inline off
s32 Life_TryBaby(void) {
    s32 cnt;
    s32 d;
    s32 i;
    s32 v;
    s32 n;
    s32 month;
    s32 day;
    s32 found;
    s32 k;
    s32 odds;
    s32 x;
    x = ((s32 (*)(void))Life_GetBabyDueDay)() > 0;
    if (x) return 0;
    if ((v = Life_GetSpouse()) == 0) return 0;
    n = ((u8 (*)(void))Life_CountChildren)();
    if (n >= 5) return 0;
    d = LifePerson_GetAge(v);
    if (d > 45) return 0;
    if (Life_IsDebutPlanned() != 0) return 0;
    if (n != 0) {
        cnt = LifeContactBook_GetCount(LifeContactBook_Get());
        for (i = 0; i < cnt; i++) {
            u8 *e = LifeContactBook_GetAt(LifeContactBook_Get(), i);
            if (*(s32 *)e == 2) {
                s32 id = *(u16 *)(e + 8);
                if (100 <= id) {
                    if (id <= 106) {
                        if (LifePerson_GetAge(id) < 1) return 0;
                    }
                }
            }
        }
    }
    {
        s32 t = Season_GetMonth(Season_GetCalendar());
        switch (t) {
        case 1: month = 10; break;
        case 7: month = 4; break;
        case 8: month = 5; break;
        case 9: month = 6; break;
        case 10: month = 7; break;
        case 11: month = 8; break;
        case 12: month = 9; break;
        default: return 0;
        }
    }
    found = 0;
    i = days47E98C[month];
    for (k = 5; k > 0; k--) {
        day = Random_GetBelow(i) + 1;
        x = Season_CalcDayOfYear(Season_GetCalendar(), month, day);
        if (Check47E98C(month, x)) {
            found = 1;
            break;
        }
    }
    if (found == 0) return 0;
    odds = 0;
    if (6 <= v && v <= 11) {
        odds = (u8)LifeGirl_GetBabyChance(v - 6);
    } else if (100 <= v && v <= 106) {
        odds = 30;
    }
    if (d >= 35) {
        odds -= d - 35;
        if (odds < 1) odds = 1;
    }
    if (n > 0) odds /= n;
    if ((u8)Life_GetGarlicDays()) {
        odds *= (u8)Life_GetGarlicDays() >> 1;
    }
    {
        s32 m = odds > 1000 ? 1000 : odds;
        s32 r = m > 1 ? m : 1;
        if ((u32)Random_GetBelow(1000) < (u32)r) {
            Life_SetBabyDueDay(Season_CalcDayOfYear(Season_GetCalendar(), month, day));
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern s32 lbl_1_data_13B2E8[2];
extern void *Screen_CreatePanel(void *, s32);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
void Screen_DetachNode(void *);
void __destroy_arr(void *, void *, s32, s32);
void Pane_Destroy(void *, s32);
void Memory_Delete(void *);
u8 *Life_GetFamilyMember(s32);
s32 LifeGirl_GetLook(s32);
int Life_IsBabyExpected(void *arg0) {
    extern s32 Life_GetBabyDueDay(void *);
    return Life_GetBabyDueDay(arg0) > 0;
}
typedef struct { u32 year : 8; u32 mon : 4; u32 day : 5; u32 rest : 15; } D47ECB8;
typedef struct { s32 state; u8 pad[0x14]; D47ECB8 date; s8 x1c; u8 x1d; } S47ECB8;
void *Life_AddBaby(void) {
    s32 Random_GetBelow();
    s32 Life_GetSpouse();
    u8 Life_GetSpouseLook(s32 arg0);
    s32 Life_GetPlayerRecord();
    s32 Season_GetDayOfMonth();
    s32 Season_GetMonth();
    s32 Season_GetCalendar();
    s32 Season_GetYear();
    s32 a = 0;
    s32 b = 0;
    s32 i;

    for (i = 0; i < 6; i++) {
        S47ECB8 *p = (S47ECB8 *)Life_GetFamilyMember(i);
        if (p->state == 0) {
            s32 t;
            s32 u;
            p->date.year = ((s32 (*)(s32))Season_GetYear)(((s32 (*)(void))Season_GetCalendar)()) - 1900;
            p->date.mon = ((s32 (*)(s32))Season_GetMonth)(((s32 (*)(void))Season_GetCalendar)());
            p->date.day = ((s32 (*)(s32))Season_GetDayOfMonth)(((s32 (*)(void))Season_GetCalendar)());
            i = (s32)((*(u32 *)(((u8 *(*)(void))Life_GetPlayerRecord)() + 0x54) >> 16) & 0xf) % 6;
            t = (i + ((s32 (*)(s32))Life_GetSpouseLook)(((s32 (*)(void))Life_GetSpouse)())) / 2;
            u = 5;
            if (t <= 5) {
                u = t;
            }
            p->x1c = u > 0 ? u : 0;
            if (((s32 (*)(s32))Random_GetBelow)(2) == 0) {
                p->state = 1;
                p->x1d = a;
            } else {
                p->state = 2;
                p->x1d = b;
            }
            return p;
        } else if (p->state == 1) {
            a++;
        } else if (p->state == 2) {
            b++;
        }
    }
    return 0;
}


u8 Life_GetSpouseLook(s32 arg0) {
    s32 i;
    u8 *p;
    if (100 <= arg0 && arg0 <= 106) {
        for (i = 0; i < 6; i++) {
            p = Life_GetFamilyMember(i);
            if (*(s32 *)p == 3) {
                return p[0x1C];
            }
        }
    } else if (6 <= arg0 && arg0 <= 11) {
        return LifeGirl_GetLook(arg0 - 6);
    }
    return 0;
}

void *LifeFacePicker_New(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x850);
    if (p != 0) {
        p = LifeFacePicker_Create(p);
    }
    Screen_AttachNode(p, arg0);
    LifeFacePicker_Build(p);
    return p;
}

void *LifeFacePicker_Create(void *arg0) {
    u8 *p;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13B2F0);
    p = (u8 *)arg0 + 0xE0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < (u8 *)arg0 + 0x140);
    *(s32 *)((s32)arg0 + 0x140) = 0;
    Picture_Create((u8 *)arg0 + 0x150);
    __construct_array((u8 *)arg0 + 0x250, Picture_Create, Picture_Destroy, 0x100, 6);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeFacePicker_Destroy(u8 *arg0, s32 arg1) {
    u8 i;
    if (arg0 != 0) {
        VObj47EFB0 *obj = *(VObj47EFB0 **)(arg0 + 0x140);
        *(void **)arg0 = ((u8 *)lbl_1_data_13B2F0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VObj47EFB0 **)(arg0 + 0x140) = 0;
        }
        Screen_DetachNode(arg0 + 0x150);
        for (i = 0; i < 6; i++) {
            Screen_DetachNode(arg0 + 0x250 + i * 0x100);
        }
        __destroy_arr(arg0 + 0x250, Picture_Destroy, 0x100, 6);
        Picture_Destroy(arg0 + 0x150, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void LifeFacePicker_Build(void *arg0) {
    LifeFacePicker_BuildPanel(arg0);
    LifeFacePicker_BuildFaces(arg0);
    fn_1_47F254(arg0);
}

#pragma cplusplus on
extern "C" void LifeFacePicker_BuildFaces(void *arg0) {
    /* The file's data from lbl_1_data_13B2A8 on, defined here so it is addressed from one base. The
       other functions of the file still name the same words as externs. */
    static s32 id[6] = { 0xFAF, 0, 0x1F, 0x647, 0, 0 };
    static s32 anims[8] = { 0x400002EC, 0x40000334, 0x4000037C, 0x400003C4, 0x4000040C, 0x40000454, 0x40000280, 0 };
    static s32 ends[2] = { 0x40000050, 0x40000054 };
    struct Slot { f32 v[4]; };
    struct Sprite { u8 data[0x100]; };
    struct Obj { u8 pad0[0xE0]; Slot slots[6]; u8 pad140[0x110]; Sprite sprites[6]; };
    Obj *self = (Obj *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 start[4] __attribute__((aligned(16)));
    f32 end[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Math_ClearVec4(start);
    Math_ClearVec4(end);
    Math_ClearVec4(step);
    Layout_LoadPoint(end, id[0], ends[0]);
    Layout_LoadPoint(step, id[0], ends[1]);
    pos[0] = step[0] - end[0];
    Math_CopyVec4_F118(start, end);
    for (u8 i = 0; i < 6; i++) {
        Math_CopyVec4_F118(&self->slots[i], start);
        start[0] += pos[0];
    }
    for (u8 j = 0; j < 6; j++) {
        Pane_SetRoot(&self->sprites[j], 0);
        Screen_AttachNode(&self->sprites[j], self);
        Picture_Load(&self->sprites[j], id[0], anims[j]);
        Pane_SetPos(&self->sprites[j], &self->slots[j]);
        ((VObj47F254 *)&self->sprites[j])->vf10(1);
    }
}
extern "C" void fn_1_47F254(void *arg0) {
    Obj47F254 *w = (Obj47F254 *)arg0;
    Pane_SetRoot(&w->sub, 0);
    Screen_AttachNode(&w->sub, arg0);
    Picture_Load(&w->sub, lbl_1_data_13B2A8, lbl_1_data_13B2D8);
    w->sub.vf10(1);
}

void LifeFacePicker_BuildPanel(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, lbl_1_data_13B2A8, lbl_1_data_13B2E8[0]);
    Layout_LoadPoint(b, lbl_1_data_13B2A8, lbl_1_data_13B2E8[1]);
    obj = Screen_CreatePanel(arg0, 0);
    M2C_FIELD(arg0, void **, 0x140) = obj;
    Pane_SetRoot(obj, 0);
    M2C_FIELD(arg0, VObj47F2C4 **, 0x140)->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0x140), a);
    M2C_FIELD(arg0, VObj47F2C4 **, 0x140)->vf10(1);
}

#pragma cplusplus reset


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
const u8 days47E98C[16] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31, 0, 0, 0 };
s32 lbl_1_data_13B2E8[2] = { 0x40000058, 0x4000005c };
void *lbl_1_data_13B2F0[16] = {
    0, 0, (void *)LifeFacePicker_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
