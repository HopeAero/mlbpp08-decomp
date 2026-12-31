/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
struct VObjB8094Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern u32 lbl_1_data_9548[];
extern void *lbl_1_data_9538[];
extern void Pane_Destroy(void *, s32);
extern s32 Match_IsHomeRunMode(void);
extern u32 MatchLoad_Get(void);
extern void Button_SetPicture(void *, s32, u32);
typedef struct { u8 pad0[4]; void *sign; } S8D56C;
extern void* Task_Start(void*, void*, s32);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObjA9020 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
class VCallObj89274 {
public:
    virtual void vf08(int);
};
class VCallObjB0660 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
};
#pragma cplusplus reset
extern void Screen_AttachNode(void *, s32);
extern u8 *gAtBat;
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern void *Button_Create(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *ScoreCard_Create(void *);
extern void *lbl_1_data_9570[];
extern void *gScoreCard[2];
extern void *lbl_1_data_9538[];
void *SkillStrip_Create(void *);
void SkillStrip_Build(void *, void *);
void Pane_Create(void *);
void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void*);
extern u8 *gAtBat;

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 Match_IsHomeRunMode(void);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

/* column and row of each digit in its image */
/* writes the speed of the pitch, without zeros in front, and its unit */

#pragma cplusplus on
#pragma dont_inline on


#pragma cplusplus reset


void Pane_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
void Memory_Delete(void *);
#pragma cplusplus on
class V8AFF4 { public: virtual ~V8AFF4(); };
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }
#pragma cplusplus reset


#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma inline_depth(smart)
#pragma cplusplus on
extern "C" s32 MatchLoad_IsOnField(u32);
#pragma cplusplus reset


#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma legacy_struct_alignment on
#pragma legacy_struct_alignment reset


/* Prepares the empty strip of abilities. */
void *SkillStrip_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_9538);
    Pane_Create((u8 *)arg0 + 0x10);
    Picture_Create((u8 *)arg0 + 0x100);
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the strip of abilities. */
extern "C" void *SkillStrip_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((u8 *)arg0 + 0xF0);
        *(void **)arg0 = ((u8 *)lbl_1_data_9538);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)arg0 + 0xF0) = 0;
        }
        obj = *(VCallObj89274 **)((u8 *)arg0 + 0x200);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)arg0 + 0x200) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Pane_Destroy((u8 *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma function_align 4
#pragma cplusplus on
extern "C" const u16 lbl_1_rodata_14CF4;    /* bits that only the end mark has */
class Part_8CBC8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void setText(u16 *text);
};
/* the strip that lists the skills of a player in one line */
struct Strip_8CBC8 {
    void *vtable;
    u8 pad4[0x10 - 4];
    u8 all[0xF0 - 0x10];        /* 0x10 */
    void *texture;              /* 0xF0 */
    u8 padF4[0x100 - 0xF4];
    u8 back[0x200 - 0x100];     /* 0x100 */
    Part_8CBC8 *text;           /* 0x200 */
    s32 source;                 /* 0x204: 2 = player shown on request, others = player of the match */
};
struct Player_8CBC8 {
    u8 pad0[0x42];
    u8 skills[8];               /* 0x42: 0x8D and 0xFF = no more */
    u8 skill(s32 n) const { return skills[n]; }
};
extern "C" s32 Practice_IsFielding(void);
extern "C" s32 Practice_IsBaserunning(void);
extern "C" s32 Practice_IsPitching(void);
extern "C" s32 MatchLoad_IsOnField(u32);
extern "C" s32 Font_GetLetterWidth(s32, s32);
extern "C" u16 *Text_GetPlateResultWord(s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" int QuickPlay_GetSpeed(void);
extern "C" void SkillStrip_SetVisible(void *, s32);
#define SHOWN_8CBC8 (*(Player_8CBC8 **)(gAtBat + 0x37C64))
#define INMATCH_8CBC8 (*(Player_8CBC8 **)(gMatch + 0x19F18))
extern "C" void *HitSign_Destroy(void *arg0, s32 arg1);

/* writes the names of the last skills that fit in the strip */
extern "C" void SkillStrip_Refresh(Strip_8CBC8 *self, u32 type) {
    u16 text[64];
    s32 last;
    s32 i;
    u16 first;
    s32 width;
    s32 length;
    u8 skill;
    s32 k;
    s32 limit;
    u16 *word;
    s32 j;
    s32 count;
    s32 n;
    s32 total;
    if (Practice_IsFielding() == 0 && Practice_IsBaserunning() == 0) {
        if (Practice_IsPitching() == 0) {
            if (type == 1) {
                if ((u8)QuickPlay_GetSpeed() == 1) {
                    self->source = 2;
                } else {
                    self->source = 1;
                }
            } else if (gAtBat[0x375D8] == 1) {
                self->source = 3;
            } else {
                self->source = 0;
            }
            SkillStrip_SetVisible(self, 0);
            if (self->source == 2) {
                if (*(s32 *)(gAtBat + 0x37C68) == 0 || SHOWN_8CBC8 == 0) {
                    return;
                }
            } else if (INMATCH_8CBC8 == 0) {
                return;
            }
            count = 0;
            if (self->source == 2) {
                for (k = 0; k < 8; k++) {
                    skill = SHOWN_8CBC8->skills[k];
                    if (skill == 0x8D || skill == 0xFF) {
                        break;
                    }
                    count++;
                }
            } else {
                for (k = 0; k < 8; k++) {
                    skill = INMATCH_8CBC8->skills[k];
                    if (skill == 0x8D || skill == 0xFF) {
                        break;
                    }
                    count++;
                }
            }
            if ((u8)count == 0) {
                return;
            }
            SkillStrip_SetVisible(self, 1);
            first = 0;
            total = 0;
            if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
                if (gAtBat[0x375D8] == 1) {
                    limit = 165;
                } else {
                    limit = 280;
                }
            } else {
                limit = 185;
            }
            last = (u8)count - 1;
            for (i = last; i >= 0; i--) {
                u8 id;
                if (self->source == 2) {
                    skill = SHOWN_8CBC8->skill(i);
                    id = skill;
                } else {
                    skill = INMATCH_8CBC8->skill(i);
                    id = skill;
                }
                if (id < 0x8D) {
                    word = Text_GetPlateResultWord(skill);
                    width = 0;
                    for (; *word != 0xFFFF; word++) {
                        width += Font_GetLetterWidth(0, *word);
                    }
                    width += Font_GetLetterWidth(0, 3);
                    width += Font_GetLetterWidth(0, 0);
                    if (total + width > limit) {
                        break;
                    }
                    total += width;
                    first = i;
                }
            }
            for (n = 0; n < 64; n++) {
                text[n] = 0xFFFF;
            }
            length = 0;
            for (n = first; n < (u8)count; n++) {
                if (self->source == 2) {
                    skill = SHOWN_8CBC8->skill(n);
                } else {
                    skill = INMATCH_8CBC8->skill(n);
                }
                word = Text_GetPlateResultWord(skill);
                for (j = 0; (lbl_1_rodata_14CF4 & *word) != lbl_1_rodata_14CF4; word++, j++) {
                    if (j >= 7) {
                        break;
                    }
                    if (length == 0 && skill <= 0x1A) {
                        text[length] = *word - 0x20;
                        length++;
                    } else {
                        text[length] = *word;
                        length++;
                    }
                }
                if (n == last) {
                    text[length++] = 4;
                    text[length++] = 0;
                } else {
                    text[length++] = 3;
                    text[length++] = 0;
                }
            }
            self->text->setText(text);
            if (self->source == 0) {
                s16 *pos;
                if (gAtBat[0x375D8] == 2) {
                    pos = Layout_GetPlace(0x7EE, 0x4000F810);
                } else if (gMatch[0x18] != 0) {
                    pos = Layout_GetPlace(0x7EE, 0x4000F808);
                } else {
                    pos = Layout_GetPlace(0x7EE, 0x4000F804);
                }
                Pane_SetPosXY(self->back, pos[0], pos[1]);
            }
        }
    }
}
#undef SHOWN_8CBC8
#undef INMATCH_8CBC8
#pragma cplusplus reset
#pragma function_align reset


extern u8 gQuickPlaySpeed[8];
int QuickPlay_GetSpeed(void);
/* Gets the speed at which the quick play goes: 1 solves each batter at once, 6 is the slowest. */
int QuickPlay_GetSpeed(void) {
    return gQuickPlaySpeed[0];
}

extern void *lbl_1_data_9538[];
void *SkillStrip_Create(void *);
void SkillStrip_Build(void *, void *);
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void *SurfBuilder_Build(void *, s32);
#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);
/* Shows or hides the strip of abilities. */
extern "C" void SkillStrip_SetVisible(void *arg0, s32 on) {
    ((VCallObjA9020 *)((u8 *)arg0 + 0x10))->vf10(on);
}
#pragma cplusplus reset

s32 fn_1_8D1DC(s32 arg0) {
    return arg0 + 0x10;
}
#pragma cplusplus on
struct Strip_8D1E4 {
    void *vtable;
    u8 pad4[0x10 - 4];
    u8 all[0xF0 - 0x10];        /* 0x10 */
    void *texture;              /* 0xF0 */
    u8 padF4[0x100 - 0xF4];
    u8 back[0x200 - 0x100];     /* 0x100 */
    void *text;                 /* 0x200 */
    s32 source;                 /* 0x204 */
};
extern "C" s32 MatchLoad_IsOnField(u32);
extern "C" const u32 lbl_1_rodata_14CE8;
extern "C" void *Label_Add(void *, s32, u16);
/* hangs the strip from its parent and loads its image */
extern "C" void SkillStrip_Build(void *arg0, void *parent) {
    Strip_8D1E4 *self = (Strip_8D1E4 *)arg0;
    s16 *pos;
    Screen_AttachNode(self->all, (s32)parent);
    if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        if (gAtBat[0x375D8] == 1) {
            self->texture = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(self->texture, 0x7EE, 0x400105F4);
            Screen_AttachNode(self->back, (s32)self->all);
            Pane_SetRoot(self->back, 0);
            Picture_SetData(self->back, SurfBuilder_Build(self->texture, 1));
            pos = Layout_GetPlace(0x7EE, 0x4000F814);
            Pane_SetPosXY(self->back, pos[0], pos[1]);
        } else {
            self->texture = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(self->texture, 0x7EE, 0x4001005C);
            Screen_AttachNode(self->back, (s32)self->all);
            Picture_SetData(self->back, SurfBuilder_Build(self->texture, 1));
        }
    } else {
        self->texture = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->texture, 0x7EE, 0x40010328);
        Screen_AttachNode(self->back, (s32)self->all);
        Picture_SetData(self->back, SurfBuilder_Build(self->texture, 1));
        pos = Layout_GetPlace(0x7EE, 0x4000F80C);
        Pane_SetPosXY(self->back, pos[0], pos[1]);
    }
    self->text = Label_Add(self->back, 0x80, lbl_1_rodata_14CE8);
    Pane_SetRoot(self->text, 0);
    pos = Layout_GetPlace(0x7EE, 0x4000F800);
    Pane_SetPosXY(self->text, pos[0], pos[1]);
    ((s32 (*)(s32, s32))SkillStrip_SetVisible)((s32)(self), (s32)(0));
}
#pragma cplusplus reset


#pragma cplusplus on
class Icon_8D42C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on);
};
struct Badge_8D42C { void *vtable; Icon_8D42C *icon; };
/* creates a hidden badge under the parent */
extern "C" void *HitSign_New(void *parent, void *owner) {
    Badge_8D42C *badge = (Badge_8D42C *)Memory_New(sizeof(Badge_8D42C));
    if (badge != 0) {
        badge->vtable = ((u8 *)lbl_1_data_9570);
        badge->icon = 0;
    }
    if (badge == 0) {
        return 0;
    }
    badge->icon = (Icon_8D42C *)Button_Create(parent, owner);
    Pane_SetPosXY(badge->icon, 49.0f, 84.0f);
    badge->icon->show(0);
    return badge;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Frees the sign of hit, error or fielder's choice. */
extern "C" void *HitSign_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_9570);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VCallObj89274 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Shows the sign of a hit, of an error with the number of the fielder, or of a fielder's choice. */
extern "C" void HitSign_Show(S8D56C *arg0, s32 arg1, u8 arg2) {
    if (Match_IsHomeRunMode() == 0) {
        ((VObjB8094Cls *)arg0->sign)->vf10(1);
        switch (arg1) {
        case 0:
            Button_SetPicture(arg0->sign, 0x78, 0x40042E54);
            break;
        case 1:
            Button_SetPicture(arg0->sign, 0x78, lbl_1_data_9548[arg2]);
            break;
        case 2:
            Button_SetPicture(arg0->sign, 0x78, 0x40043390);
            break;
        }
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the sign of hit, error or fielder's choice. */
extern "C" void HitSign_SetVisible(void *arg0) {
    ((VCallObjB0660 *)((void **)arg0)[1])->vf10();
}
#pragma cplusplus reset

/* Creates the big card of the score, the only one there can be. */
void *ScoreCard_New(void *arg0) {
    void *p;
    if (gScoreCard[0] != 0) {
        return 0;
    }
    p = Memory_New(0xE60);
    if (p != 0) {
        p = ScoreCard_Create(p);
    }
    gScoreCard[0] = p;
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *lbl_1_data_9538[4] = { 0, 0, (void *)SkillStrip_Destroy, 0 };
u32 lbl_1_data_9548[10] = {
    0x40043448, 0x40043448, 0x40043500, 0x400435b8, 0x40043670, 0x40043728, 0x400437e0, 0x40043898, 0x40043950,
    0x40043a08
};
void *lbl_1_data_9570[4] = { 0, 0, (void *)HitSign_Destroy, 0 };
void * gScoreCard[2];
