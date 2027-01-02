/* CleanupList, TeamNews and SpeechBalloon. Code from 0x5A6190 to 0x5A7108 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/league/team_news_data.h"
#include "game/season/speech_balloon_data.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/player_code.h"
#include "game/ui/scroll_window.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *CleanupList_Create(void *);
void *ModeFormations_GetFirst(void);
void *ModeFormations_GetSecond(void);
void ModeFormations_Load(void);
void ModeFormations_SetDefault(void);
void ModeFormations_Store(void);
void *SpeechBalloon_Create(void *);
void *SpeechBalloon_Destroy(void *, s32);
void *SpeechBalloon_New(void *);
void SpeechBalloon_StartPulse(void *);
void TeamNews_AddTrade(s32, void *);
void TeamNews_ClearInjuries(void);
void TeamNews_ClearLevelMoves(void);
void TeamNews_ClearTrades(void);
void *TeamNews_GetInjury(s32, s32);
s32 TeamNews_GetInjuryCount(s32);
void *TeamNews_GetLevelMove(s32, s32);
s32 TeamNews_GetLevelMoveCount(s32);
void *TeamNews_GetTrade(s32, s32);
s32 TeamNews_GetTradeCount(s32);
void TeamNews_LowerInjuryDays(void);
#ifdef __cplusplus
}
#endif

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];
extern __declspec(section ".data") s32 gGameModeParts;
extern void *memset(void *, int, unsigned long);
typedef struct E5A6190 { u8 b[0x28]; } E5A6190;
extern int memcmp(const void *, const void *, unsigned long);
extern void *lbl_1_data_14DE24[];
extern void *gGameState;
extern void *memcpy(void *, const void *, unsigned long);
extern void Pane_Draw(void *);
extern void *Picture_AddEmpty(void);
extern void Window_AddPictureArray(void *, int, int, int, int, int);
extern int lbl_1_rodata_3C578[];
#pragma cplusplus on
typedef void (Obj5A7008::*Obj5A7008Fn)();
extern Obj5A7008Fn lbl_1_data_14DEC8[];
#pragma cplusplus reset
void CleanupList_ClearLinks(void *);
extern void *CleanupList_GetEntry(void *);
extern void *CleanupList_MoveNext(void *);
extern void *CleanupList_DestroyLink(void *, int);
extern unsigned char lbl_1_data_14DEE0[72];
extern f32 lbl_1_data_14DEB8[4];
void *CleanupList_CreateLink(void *, void *);
extern void CleanupList_FreeLink(void *);
extern void* gModeFormations[];
#pragma scheduling 7450
typedef struct { u8 b[0x28]; } Ent5A6190;
typedef struct { Ent5A6190 e[30]; u8 p[0xD98 - 0x4B0]; s32 n; } List5A6190;
#pragma opt_strength_reduction off
s32 TeamNews_AddInjury(void *arg0_, void *arg1) {
    s32 arg0 = (s32)arg0_;
    s32 i;
    Ent5A6190 *d;
    List5A6190 *l;
    l = (List5A6190 *)(gTeamNews + gTeamNewsSize[0] * arg0);
    for (i = 29, d = &l->e[29]; i >= 1; i--, d--) memcpy(d, &l->e[i - 1], 0x28);
    memcpy(l, arg1, 0x28);
    { s32 n = l->n; if (n < 30) n++; l->n = n; return n; }
}
#pragma opt_strength_reduction reset
#pragma scheduling reset

void *TeamNews_GetInjury(s32 arg0, s32 arg1) {
    return (u8 *)(gTeamNews + gTeamNewsSize[0] * arg0) + arg1 * 0x28;
}

s32 TeamNews_GetInjuryCount(s32 arg0) {
    u8 *p = (u8 *)(gTeamNews + gTeamNewsSize[0] * arg0);
    return *(s32 *)&((TeamNews *)p)->injuryCount;
}

#pragma use_lmw_stmw on
void TeamNews_ClearInjuries(void) {
    s32 off;
    u8 *p;
    s32 i;
    s32 j;
    for (i = 0; i < gGameModeParts; i++) {
        j = 29;
        off = 0x488;
        for (; j >= 0; j--) {
            p = (u8 *)(gTeamNews + gTeamNewsSize[0] * i);
            memset(p + off, 0, 0x28);
            if (((TeamNews *)p)->injuryCount != 0) {
                ((TeamNews *)p)->injuryCount -= 1;
            }
            off -= 0x28;
        }
    }
}

typedef struct Unk5A6310Entry {
    u8 pad[0x24];
    u32 b0 : 8;
    u32 count : 8;
    u32 b16 : 16;
} Unk5A6310Entry;

void TeamNews_LowerInjuryDays(void) {
    s32 off;
    Unk5A6310Entry *e;
    s32 i;
    s32 j;
    for (i = 0; i < gGameModeParts; i++) {
        j = 29;
        off = 0x488;
        for (; j >= 0; j--) {
            e = (Unk5A6310Entry *)((u8 *)(gTeamNews + gTeamNewsSize[0] * i) + off);
            if (e->count != 0) {
                e->count--;
            }
            off -= 0x28;
        }
    }
}

typedef struct { u8 b[0x24]; } Rec5A63E0;

#pragma push
#pragma opt_strength_reduction off
void TeamNews_AddLevelMove(void *arg0_, void *arg1) {
    s32 arg0 = (s32)arg0_;
    s32 i;
    Rec5A63E0 *q;
    Rec5A63E0 *d;
    u8 *p;
    s32 n;
    p = (u8 *)(gTeamNews + gTeamNewsSize[0] * arg0);
    q = (Rec5A63E0 *)((TeamNews *)p)->levelMoves;
    d = &q[29];
    for (i = 29; i >= 1; i--) {
        memcpy(d, &q[i - 1], sizeof(Rec5A63E0));
        d--;
    }
    memcpy(q, arg1, sizeof(Rec5A63E0));
    n = ((TeamNews *)p)->levelMoveCount;
    if (n < 0x1E) {
        n++;
    }
    ((TeamNews *)p)->levelMoveCount = n;
}
#pragma pop

#pragma use_lmw_stmw reset
void *TeamNews_GetLevelMove(s32 arg0, s32 arg1) {
    return (u8 *)(gTeamNews + gTeamNewsSize[0] * arg0) + 0x4B0 + arg1 * 0x24;
}

s32 TeamNews_GetLevelMoveCount(s32 arg0) {
    return *(s32 *)((u8 *)(gTeamNews + gTeamNewsSize[0] * arg0) + 0xD9C);
}

#pragma use_lmw_stmw on
void TeamNews_ClearLevelMoves(void) {
    s32 off;
    u8 *p;
    s32 i;
    s32 j;
    for (i = 0; i < gGameModeParts; i++) {
        j = 29;
        off = 0x414;
        for (; j >= 0; j--) {
            p = (u8 *)(gTeamNews + gTeamNewsSize[0] * i);
            memset(p + off + OFFSET_OF(TeamNews, levelMoves), 0, 0x24);
            if (((TeamNews *)p)->levelMoveCount != 0) {
                ((TeamNews *)p)->levelMoveCount -= 1;
            }
            off -= 0x24;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma opt_propagation off
s32 TeamNews_HasLevelMove(void *arg0_, void *arg1) {
    s32 arg0 = (s32)arg0_;
    s32 off;
    s32 size = gTeamNewsSize[0];
    u8 *p = (u8 *)(gTeamNews + size * arg0);
    s32 n = *(s32 *)(p + 0xD9C);
    s32 i = 0;
    for (off = 0; i < n; i++) {
        if (memcmp(p + 0x4B0 + off, arg1, 0x24) == 0) {
            return 1;
        }
        off += 0x24;
    }
    return 0;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_propagation off
void TeamNews_AddTrade(s32 arg0, void *arg1) {
    s32 i;
    E5A6190 *q;
    E5A6190 *dst;
    u8 *p;
    s32 n;
    p = (u8 *)(gTeamNews + gTeamNewsSize[0] * arg0);
    q = (E5A6190 *)((TeamNews *)p)->trades;
    dst = &q[29];
    for (i = 29; i >= 1; i--) {
        s32 prev = i - 1;
        memcpy(dst, &q[prev], sizeof(E5A6190));
        dst--;
    }
    memcpy(q, arg1, sizeof(E5A6190));
    n = ((TeamNews *)p)->tradeCount;
    if (n < 30) {
        n++;
    }
    ((TeamNews *)p)->tradeCount = n;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
void *TeamNews_GetTrade(s32 arg0, s32 arg1) {
    struct Rec5A6674 { u8 unk_0x00[0x28]; };
    struct Side5A6674 { u8 unk_0x00[0x8E8]; struct Rec5A6674 recs[1]; };
    struct Side5A6674 *side = (struct Side5A6674 *)(gTeamNews + gTeamNewsSize[0] * arg0);
    return &side->recs[arg1];
}

s32 TeamNews_GetTradeCount(s32 arg0) {
    return *(s32 *)((u8 *)(gTeamNews + gTeamNewsSize[0] * arg0) + 0xDA0);
}

#pragma use_lmw_stmw on
void TeamNews_ClearTrades(void) {
    s32 off;
    u8 *p;
    s32 i;
    s32 j;
    for (i = 0; i < gGameModeParts; i++) {
        j = 29;
        off = 0x488;
        for (; j >= 0; j--) {
            p = (u8 *)(gTeamNews + gTeamNewsSize[0] * i);
            memset(p + off + OFFSET_OF(TeamNews, trades), 0, 0x28);
            if (((TeamNews *)p)->tradeCount != 0) {
                ((TeamNews *)p)->tradeCount -= 1;
            }
            off -= 0x28;
        }
    }
}

#pragma use_lmw_stmw reset
void ModeFormations_SetDefault(void) {
    void *dst = gModeFormations[0];
    void *dst2;
    memcpy(dst, Defense_GetPresetFormation((char *)gGameState + 0x176, 4), 0xe);
    dst2 = (char *)gModeFormations[0] + 0xe;
    memcpy(dst2, Defense_GetPresetFormation((char *)gGameState + 0x176, 5), 0xe);
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
void ModeFormations_Store(void) {
    {
        char *dst = gModeFormations[0];
        memcpy(dst, Defense_GetCustomFormation((char *)gGameState + 0x176, 0, 0), 0xe);
    }
    {
        char *dst = (char *)gModeFormations[0] + 0xe;
        memcpy(dst, Defense_GetCustomFormation((char *)gGameState + 0x176, 0, 1), 0xe);
    }
}

void ModeFormations_Load(void) {
    memcpy(Defense_GetCustomFormation((char *)gGameState + 0x176, 0, 0), gModeFormations[0], 0xe);
    memcpy(Defense_GetCustomFormation((char *)gGameState + 0x176, 0, 1), (char *)gModeFormations[0] + 0xe, 0xe);
}

void* ModeFormations_GetFirst(void) { return gModeFormations[0]; }

void *ModeFormations_GetSecond(void) { return (char *)gModeFormations[0] + 0xE; }

extern void *lbl_1_data_14DE18[];
void *CleanupList_CreateItems(void *);
typedef struct CleanupList {
    /* 0000 */ u8 pad0[0x1];
    /* 0001 */ u8 obj1[0x3];
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} CleanupList;
void *CleanupList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_14DE18);
    CleanupList_CreateItems((u8 *)&((CleanupList *)arg0)->unk4);
    return arg0;
}

void *CleanupList_CreateEnd(void *);
void *CleanupList_CreateItems(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_14DE24);
    CleanupList_CreateEnd((u8 *)&((CleanupList *)arg0)->unk4);
    ((CleanupList *)arg0)->unk14 = 0;
    return arg0;
}

extern void *lbl_1_data_14DE30[];
void *CleanupList_CreateEnd(void *);
void CleanupList_InitLink(void *);
void *CleanupList_CreateEnd(void *arg0) {
    CleanupList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_14DE30);
    ((CleanupList *)arg0)->unk8 = arg0;
    ((CleanupList *)arg0)->unk4 = arg0;
    return arg0;
}

extern s32 lbl_1_data_14DE48[];
void CleanupList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_14DE48);
}

s32 CleanupList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        CleanupList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) CleanupList_FreeLink((void *)arg0);
    }
    return arg0;
}

void CleanupList_FreeLink(void *arg0) {
    Memory_Delete(arg0);
}

void *CleanupList_DestroyItems(void *, int);
#pragma dont_inline on
void *CleanupList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_14DE24);
        CleanupList_ClearLinks(arg0);
        *(int *)((u8 *)&((CleanupList *)arg0)->unk8) = 0;
        *(int *)((u8 *)&((CleanupList *)arg0)->unkC) = 0;
        CleanupList_DestroyEnd((s32)((u8 *)&((CleanupList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void CleanupList_ClearLinks(void *);
void CleanupList_RemoveFirst(void *);
void CleanupList_GetEnd(void *, void *);
void CleanupList_GetFirst(void *, void *);
void CleanupList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((CleanupList_GetEnd)(&end, arg0), (CleanupList_GetFirst)(&begin, arg0), CleanupList_HasMore(&begin, &end))
        CleanupList_RemoveFirst(arg0);
}

#pragma cplusplus on
struct V5A6B0C { virtual void vf08(int); };
extern "C" void CleanupList_RemoveFirst(void *arg0) {
    int *list = (int *)arg0;
    int *sentinel = list + OFFSET_OF(CleanupList, obj1);
    int *node = (int *)list[2];
    *(int **)(node[1] + 8) = sentinel;
    list[2] = *(int *)(list[2] + 4);
    if (node != sentinel) {
        node[2] = 0;
        node[1] = 0;
        if (node != 0) {
            ((V5A6B0C *)node)->vf08(1);
        }
    }
    list[5]--;
}
#pragma cplusplus reset

void CleanupList_InitPlace(int* arg0, int arg1);
#pragma dont_inline on
void CleanupList_GetFirst(void *arg0, void *arg1) { CleanupList_InitPlace((int *)arg0, ((int *)arg1)[3]); }
void CleanupList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }
void CleanupList_GetEnd(void *arg0, void *arg1) { CleanupList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset
#pragma dont_inline reset

int CleanupList_HasMore(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

typedef struct { void *vt; int list[6]; } Obj5A6BC4;
#pragma dont_inline on
void *CleanupList_Destroy(Obj5A6BC4 *self, int arg1) {
    void *begin;
    void *end;
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_14DE18);
        CleanupList_GetFirst(&begin, self->list);
        while (CleanupList_GetEnd(&end, self->list), CleanupList_HasMore(&begin, &end)) {
            void (**p)(void *) = (void (**)(void *))CleanupList_GetEntry(&begin);
            (*p)(p);
            CleanupList_MoveNext(&begin);
        }
        CleanupList_DestroyItems(self->list, -1);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}

#pragma cplusplus on
extern "C" void *CleanupList_GetEntry(void *arg0) {
    VObj5A6F90 *p = *(VObj5A6F90 **)arg0;
    p->vf14();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *CleanupList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(VObj5A6F90 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

void CleanupList_AddLink(void *, void *);
void CleanupList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    CleanupList_AddLink((u8 *)&((CleanupList *)arg0)->unk4, &local);
}

#pragma dont_inline on
void CleanupList_AddLink(void *arg0, void *arg1) {
    void *node = Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = CleanupList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 8) = ((CleanupList *)arg0)->unkC;
    *(void **)((char *)node + 4) = (u8 *)&((CleanupList *)arg0)->unk4;
    *(void **)((char *)((CleanupList *)arg0)->unkC + 4) = node;
    ((CleanupList *)arg0)->unkC = node;
    *(unsigned int *)((u8 *)&((CleanupList *)arg0)->unk14) += 1;
}

void *CleanupList_CreateLink(void *, void *);
#pragma dont_inline on
void *CleanupList_CreateLink(void *arg0, void *arg1) {
    CleanupList_InitLink(arg0);
    ((CleanupList *)arg0)->unkC = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_14DE30);
    ((CleanupList *)arg0)->unk8 = arg0;
    ((CleanupList *)arg0)->unk4 = arg0;
    return arg0;
}
#pragma dont_inline reset

int CleanupList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 CleanupList_GetNextLink(void *arg0) {
    return ((s32)((CleanupList *)arg0)->unk8);
}

void *CleanupList_GetLinkValue(void *arg0) {
    return (u8 *)&((CleanupList *)arg0)->unkC;
}

void *CleanupList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SpeechBalloon_Create(void *arg0) {
    Pane_Create(arg0);
    ((SpeechBalloon *)arg0)->vtable = lbl_1_data_14DEE0;
    ((SpeechBalloon *)arg0)->unkDC = 1;
    ((SpeechBalloon *)arg0)->unkE0 = 0;
    ((SpeechBalloon *)arg0)->unkE4 = 0;
    ((SpeechBalloon *)arg0)->unkE8 = 0;
    ((SpeechBalloon *)arg0)->unkEC = 1;
    *(s32 *)&((SpeechBalloon *)arg0)->unkF0 = 0;
    *(s32 *)&((SpeechBalloon *)arg0)->unkF4 = 0;
    ((SpeechBalloon *)arg0)->unk108 = 0;
    ((SpeechBalloon *)arg0)->unkF8 = 0;
    ((SpeechBalloon *)arg0)->unkFC = 0;
    ((SpeechBalloon *)arg0)->unk100 = 0;
    ((SpeechBalloon *)arg0)->unk104 = 0;
    ((SpeechBalloon *)arg0)->unk10C = 1;
    ((SpeechBalloon *)arg0)->unkE4 = (s32)lbl_1_data_14DEB8[1];
    return arg0;
}

#pragma cplusplus on
class Obj5A6EB4 { public: virtual void v08(s32); };
#pragma use_lmw_stmw on
extern "C" void *SpeechBalloon_Destroy(void *arg0, s32 arg1) {
    long off;
    int i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        Obj5A6EB4 *p = ((Obj5A6EB4 *)((SpeechBalloon *)self)->unkF4);
        ((SpeechBalloon *)self)->vtable = lbl_1_data_14DEE0;
        if (p) {
            if (p) {
                p->v08(1);
            }
            ((SpeechBalloon *)self)->unkF4 = 0;
        }
        for (i = 0, off = 0; i < 4; i++, off += 4) {
            Obj5A6EB4 *q = *(Obj5A6EB4 **)(self + off + OFFSET_OF(SpeechBalloon, unkF8));
            if (q) {
                if (q) {
                    q->v08(1);
                }
                *(Obj5A6EB4 **)(self + (u32)off + OFFSET_OF(SpeechBalloon, unkF8)) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
extern "C" void *SpeechBalloon_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = SpeechBalloon_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj5A6F90 *)p)->vf40();
    }
    return p;
}

#pragma use_lmw_stmw on
extern "C" void SpeechBalloon_Build(Obj5A7008 *arg0) {
    int *p;
    int i;
    arg0->mF4 = Picture_AddEmpty();
    p = lbl_1_rodata_3C578;
    for (i = 0; i < 4; i++, p += 2) {
        V5A7008 *obj = (V5A7008 *)Window_New(arg0->mF4);
        arg0->mF8[i] = obj;
        Pane_SetRoot(obj, 0);
        Window_AddPictureArray(obj, FILE_season_parts_character_spout, p[0], p[1], 0, 0);
        obj->vf10(0);
    }
}
#pragma use_lmw_stmw reset

extern "C" void SpeechBalloon_Update(Obj5A7008 *arg0) {
    Pane_Draw(arg0);
    (arg0->*lbl_1_data_14DEC8[arg0->m108])();
}

extern "C" void SpeechBalloon_StartPulse(void *arg0) {
    ((SpeechBalloon *)arg0)->unkE8 = 0;
    ((SpeechBalloon *)arg0)->unk108 = 1;
}

void *lbl_1_data_14DE18[3] = { 0, 0, (void *)CleanupList_Destroy };
void *lbl_1_data_14DE24[3] = { 0, 0, (void *)CleanupList_DestroyItems };
void *lbl_1_data_14DE30[6] = {
    0, 0, (void *)CleanupList_DestroyEnd, (void *)CleanupList_GetPrevLink, (void *)CleanupList_GetNextLink, (void *)CleanupList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_14DE48[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
s32 lbl_1_data_14DE60[6] = { 0x400005bc, 0x40000604, 0x4000064c, 0x4000052c, 0x40000574, 0 };
s32 lbl_1_data_14DE78[6] = { 0x40000a80, 0x40000ac8, 0x40000b10, 0x400008d0, 0x40000918, 0x40000960 };
s32 lbl_1_data_14DE90[4] = { 0x40020f04, 0x40020f4c, 0x40020f94, 0 };
