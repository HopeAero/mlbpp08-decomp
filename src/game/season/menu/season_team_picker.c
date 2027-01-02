/* SeasonTeamPicker, TeamPlayerScrollList and RosterIdList. Code from 0x5B9CFC to 0x5BB9C8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/arrange/arrange_roster.h"
#include "game/roster/pitch_chart.h"
#include "game/season/day_simulator.h"
#include "game/season/ui/season_team_logo.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/team_logo.h"
#include "game/arrange/original_team_menu.h"
#include "game/menu/boot_scene.h"
#include "game/menu/keyboard.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/text_picture.h"

/* Roster Id List: 0x64 bytes. */
typedef struct RosterIdList {
    /* 00 */ void *vtable;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 14 */ void *unk14;
    /* 18 */ void *unk18;
    u8 pad1C[0x48];
    /* 0064 */ u8 pad64[0x10];
    /* 0074 */ void *unk74;
} RosterIdList;

/* Season Team Picker: 0x7E0 bytes. */
typedef struct SeasonTeamPicker {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ u8 obj38[0x620];
    /* 0658 */ u8 obj658[0x8];
    /* 0660 */ void *unk660;
    /* 0664 */ u8 pad664[0x20];
    /* 684 */ void *logoPane;
    u8 pad688[0x158];
} SeasonTeamPicker;
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void TeamPicker_Add(void *, s32, s32, s32, s32, s32, void *);
extern s32 TeamPicker_GetLeagueGroup(s32);
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16S;
extern void TeamPicker_StepBack(void *, void *, int);
extern s32 Input_IsTeamRightPressed(s32);
extern s32 Input_GetControllerType(s32);
extern s32 Input_IsTeamLeftPressed(s32);
extern s32 Input_IsGroupRightPressed(void *);
extern s32 Input_IsGroupLeftPressed(void *);
extern void TeamPicker_StartForward(void *);
extern void TeamPicker_StartBack(void *);
extern void TeamPicker_StartNextGroup(void *);
extern void TeamPicker_StartPreviousGroup(void *);
typedef struct { u8 pad0[0x38]; s32 f38[2]; u8 pad40[0x658 - 0x40]; s32 f658[2]; void *f660[7]; } Unk5BB3D0;
/* list screen refreshed by TradeReportList_DrawVisibleRows: eleven visible rows over up to 30 entries */
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
void *SeasonTeamPicker_GetLogoPane(void *);
extern void TeamPicker_GetLogoPos(void *, int);
extern void TeamPicker_GetEndPlace(void *, void *);
extern int TeamPicker_IsSamePlace(void *, void *);
extern void *TeamPicker_GetEntry(void *);
extern void TeamPicker_InitPlace(void *, void *);
extern void TeamPicker_StepForward(void *, void *, int);
extern void TeamPicker_GetFirstPlace(void *, void *);
extern void TeamPicker_CopyPlace(void *, void *);
#pragma cplusplus on
struct V5BB068 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
};
struct U5BB068 { u8 pad[0x38]; s32 f38[2]; u8 pad2[0x658 - 0x40]; s32 f658[2]; };
extern "C" int TeamPicker_IsOtherPlace(void *, void *);
extern "C" void TeamPicker_GoNextPlace(s32 *);
extern "C" void TeamPicker_DrawStrips(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct V3474C_5BB85C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual s32 vf28();
};
extern "C" V3474C_5BB85C *Season_GetMode(void);
#pragma cplusplus reset
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern int Match_IsLeagueMode(void);
void *SeasonTeamWordmark_Create(void *, void *, void *, void *);
extern void *fn_1_23EFAC(void *, s32);
extern void *lbl_1_data_14F740[];
extern void __destroy_arr(void *, void *, int, int);
extern void PlayerNameCard_PlaceParts(void *, s32, s32 *);
extern void *WindowHolder_Access(void *);
extern void Window_Clear(void *);
extern void Window_AddPanelByPair(void *, void *, void *, int, int);
int RosterIdList_Append(void *arg0, u16 *arg1);
void RosterIdList_GetItem(void *arg0);
int PlayerRowHolder_Get(int *arg0);
#pragma cplusplus on
struct VObj5B9 {
    char pad[0x7E0];
    VCls5B9 *obj;
};
inline s32 Call5BABvf1C(VCls5BAB *self, void *a, s32 b) {
    return self->vf1C((s32)a, b);
}
#pragma cplusplus reset
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

extern void *memset(void *, int, u32);

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;

extern void *WindowHolder_Destroy(void *, s32);

extern void *lbl_1_data_14F7F0[];
void *RosterIdList_Init(void *);
void *RosterIdList_InitBlock(void *);
extern void *RosterIdList_Get();
int RosterIdList_AddBlock(void *);
extern void *lbl_1_data_14F780[];
extern void *lbl_1_data_14F7E4[];
void PlayerRowHolder_Init(int *, int);
void *RosterIdList_Free(void *, int);
void *PlayerRowHolder_Destroy(void *, int);
void *ScrollList_Create(void *);
void __construct_array(void *, void *, void *, int, int);
void CursorFrameHolder_Init(void *, int);
void WindowHolder_Init(void *, int);
void PlayerRowHolder_InitNull(void *arg0);
void *RosterIdList_Create(void *arg0);
s32 Match_IsSeasonMode(void);
s32 Match_IsLifeMode(void);
extern s32 Season_GetShownTeam(s32, s32, s32);
s32 MatchTeam_GetSeasonTeam(u8 *);
void TeamWordmark_ShowSeasonTeam(void *, s32, s32);
extern void *CursorFrameHolder_Destroy(void *, s32);
extern void *ScrollList_Destroy(void *, s32);
extern void *fn_1_23ED6C(void *, void *, void *);
#pragma cplusplus on
class VCls5BA {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
    virtual void vf40(void *);
};
typedef struct SeasonTeamWordmark {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x7D4];
    /* 07D8 */ void *unk7D8;
    /* 07DC */ u8 pad7DC[0x4];
    /* 07E0 */ void *unk7E0;
} SeasonTeamWordmark;
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on
void *SeasonTeamWordmark_Create(void *arg0, void *arg1, void *arg2, void *arg3) {
    fn_1_23ED6C(arg0, arg2, arg3);
    ((SeasonTeamWordmark *)arg0)->vtable = ((u8 *)lbl_1_data_14F740);
    ((SeasonTeamWordmark *)arg0)->unk7D8 = arg1;
    ((SeasonTeamWordmark *)arg0)->unk7E0 = 0;
    return arg0;
}
#pragma dont_inline reset

extern "C" void *SeasonTeamWordmark_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VCls5B9 *obj = ((VObj5B9 *)arg0)->obj;
        ((SeasonTeamWordmark *)arg0)->vtable = ((u8 *)lbl_1_data_14F740);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((VObj5B9 *)arg0)->obj = 0;
        }
        fn_1_23EFAC(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern "C" void *SeasonTeamWordmark_New(void *arg0, void *arg1, void *arg2) {
    void *obj = Memory_New(0x7F0);
    if (obj != 0) {
        obj = SeasonTeamWordmark_Create(obj, arg0, arg1, arg2);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VCls5B9 *)obj)->vf3C();
    }
    return obj;
}
#pragma cplusplus reset

void fn_1_5B9E8C(void) {
}

void TeamWordmark_ShowMatchTeam(void *arg0, u8 *arg1_) {
    s32 arg1 = (s32)arg1_;
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        TeamWordmark_ShowSeasonTeam(arg0, MatchTeam_GetSeasonTeam((u8 *)arg1), 2);
    }
}

extern s32 Season_IsArrangePlace(void *);
extern s32 fn_1_9CFF0(void);
extern u32 TeamWordmark_GetFile(s32);
s32 TeamWordmark_GetSeasonFile(void *arg0, s32 arg1) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        s32 v = 0;
        s32 t = (s32)Season_GetShownTeam((s32)arg0, 4, arg1);
        if (Season_IsArrangePlace(arg0) != 0) {
            v = Season_GetArrangeRecord(arg0);
            if (fn_1_9CFF0() == 0) {
                v = 0;
            }
        }
        if (v != 0) {
            t = 0x21;
        }
        return TeamWordmark_GetFile(t);
    }
    if (Match_IsLeagueMode() != 0) {
        return TeamWordmark_GetLeagueFile(arg0);
    }
    return 0;
}

extern void TeamWordmark_ShowArrangeTeam(void *, u8 *, s32, s32);
extern void fn_1_23FABC(void *, s32, s32, s32);
#pragma use_lmw_stmw on
void TeamWordmark_ShowSeasonTeam(void *arg0, s32 arg1, s32 arg2) {
    extern s32 Team_GetLeague(void *);
    extern s32 Team_GetDivision(void *);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        s32 a;
        s32 b;
        s32 kind;
        s32 player;

        kind = (s32)Season_GetShownTeam((s32)arg1, 4, arg2);
        a = Team_GetLeague((void *)arg1);
        b = Team_GetDivision((void *)arg1);
        player = 0;
        if (Season_IsArrangePlace((void *)arg1) != 0) {
            player = Season_GetArrangeRecord((void *)arg1);
            if (fn_1_9CFF0() == 0 && fn_1_CCBD8((void *)player) == 0) {
                player = 0;
            }
        }
        if (player != 0) {
            u8 rec[0x2448];

            ArrangeTeam_CreatePlayers(rec);
            memset(rec, 0, sizeof(rec));
            Arrange_CopyRecord(rec + 0x42, (void *)player);
            rec[0] = 1;
            rec[2] = kind;
            TeamWordmark_ShowArrangeTeam(arg0, rec, a, b);
            fn_1_2CF18(rec, -1);
        } else {
            fn_1_23FABC(arg0, kind, a, b);
        }
    } else if (Match_IsLeagueMode() != 0) {
        TeamWordmark_ShowLeagueTeam(arg0, (void *)arg1);
    }
}
#pragma use_lmw_stmw reset
void SeasonTeamWordmark_SetTeam(void *arg0, s32 arg1, s32 arg2) {
    TeamWordmark_ShowSeasonTeam(arg0, arg1, arg2);
}

typedef struct TeamPlayerScrollList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x8AC];
    /* 08B0 */ u8 obj8B0[0xB0];
    /* 0960 */ u8 obj960[0x4];
    /* 0964 */ u8 obj964[0x4];
    /* 0968 */ u8 obj968[0x4];
} TeamPlayerScrollList;
void *TeamPlayerScrollList_Create(void *arg0) {
    ScrollList_Create(arg0);
    ((TeamPlayerScrollList *)arg0)->vtable = ((u8 *)lbl_1_data_14F780);
    __construct_array(((TeamPlayerScrollList *)arg0)->obj8B0, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 0x2C);
    CursorFrameHolder_Init(((TeamPlayerScrollList *)arg0)->obj960, 0);
    WindowHolder_Init(((TeamPlayerScrollList *)arg0)->obj964, 0);
    RosterIdList_Create(((TeamPlayerScrollList *)arg0)->obj968);
    return arg0;
}
void PlayerRowHolder_InitNull(void *arg0) {
    PlayerRowHolder_Init(arg0, 0);
}
void *RosterIdList_Create(void *arg0) {
    ((RosterIdList *)arg0)->unk74 = ((u8 *)lbl_1_data_14F7E4);
    RosterIdList_Init(arg0);
    return arg0;
}
void *RosterIdList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        RosterIdList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *TeamPlayerScrollList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((void *(*)(void *, int))RosterIdList_Destroy)(((TeamPlayerScrollList *)arg0)->obj968, -1);
        WindowHolder_Destroy(((TeamPlayerScrollList *)arg0)->obj964, -1);
        CursorFrameHolder_Destroy(((TeamPlayerScrollList *)arg0)->obj960, -1);
        __destroy_arr(((TeamPlayerScrollList *)arg0)->obj8B0, PlayerRowHolder_Destroy, 4, 0x2C);
        ScrollList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *TeamPlayerScrollList_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x9E0);
    if (p != 0) {
        p = ((void *(*)(void *, void *))TeamPlayerScrollList_Create)(p, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        ((VCls5BA *)p)->vf40(arg1);
    }
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
void *Window_New(void *);
void WindowHolder_Set(void *, void *);
void ScrollList_Build(void *, void *);
void PlayerRowHolder_Set(int *, void *);
void CursorFrameHolder_Set(void *, void *);
int CursorFrameHolder_Access(void *);
}
extern "C" void TeamPlayerScrollList_Build(u8 *arg0, void *arg1) {
    int *p;
    int i;
    WindowHolder_Set(((TeamPlayerScrollList *)arg0)->obj964, ((void *(*)(void *))Window_New)(arg1));
    ScrollList_Build(arg0, arg1);
    p = (int *)(((TeamPlayerScrollList *)arg0)->obj8B0);
    for (i = 0; i < 0x2C; i++) {
        PlayerRowHolder_Set(p, PlayerNameCard_New(ScrollListBase_GetContentNode(arg0)));
        ((Obj5C2604Base *)PlayerRowHolder_Get(p))->vf10(0);
        p++;
    }
    CursorFrameHolder_Set(((TeamPlayerScrollList *)arg0)->obj960, CursorFrame_New(arg1, 1));
    Pane_SetRoot((void *)CursorFrameHolder_Access(arg0 + OFFSET_OF(TeamPlayerScrollList, obj960)), 0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *CursorFrameHolder_Get_38AA84(void *);
extern "C" void ScrollList_InitByIds(void *, s32, void *, s32 *, s32, s32, s32);
extern "C" void RosterSort_SortIdsByLevel(u16 *, s32, void *);
extern "C" int RosterIdList_Add(void *, u16 *);
extern "C" void RosterIdList_GetAt(void *);
extern "C" int PlayerRowHolder_Access(int *);
extern "C" void PlayerNameCard_ShowPlayer(void *, void *);
extern "C" void ScrollList_UpdateVisibleNodes(void *, int);
extern "C" void TeamPlayerScrollList_Fill(u8 *arg0, s32 file, s32 arg2, s32 arg3, s32 arg4) {
    void *team = (void *)Season_GetMode()->vf28();
    s32 i;
    s32 n = Roster_CountPlayers(team);
    u16 *buf;

    ScrollList_InitByIds(arg0, (s32)CursorFrameHolder_Get_38AA84(((TeamPlayerScrollList *)arg0)->obj960), (void *)file, (s32 *)arg2, arg3, n, arg4);
    buf = (u16 *)Memory_NewArray(n * 2);
    for (i = 0; i < n; i++) {
        buf[i] = fn_1_107A00(team, i, 0x2C);
    }
    RosterSort_SortIdsByLevel(buf, n, team);
    for (s32 j = 0; j < n; j++) {
        RosterIdList_Add(arg0 + OFFSET_OF(TeamPlayerScrollList, obj968), &buf[j]);
        u16 *id = ((u16 *(*)(void *, s32))RosterIdList_GetAt)(arg0 + OFFSET_OF(TeamPlayerScrollList, obj968), j);
        PlayerNameCard_ShowPlayer((void *)(PlayerRowHolder_Get((int *)(((TeamPlayerScrollList *)arg0)->obj8B0) + j)), (void *)*id);
        ScrollListBase_AddRowNode(arg0, (void *)(PlayerRowHolder_Access((int *)(((TeamPlayerScrollList *)arg0)->obj8B0) + j)), 1);
    }
    if (buf != 0) {
        Memory_DeleteArray(buf);
    }
    ScrollList_UpdateVisibleNodes(arg0, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

int RosterIdList_Add(void *arg0, u16 *arg1) {
    return RosterIdList_Append(arg0, arg1);
}

void RosterIdList_GetAt(void *arg0) {
    RosterIdList_GetItem(arg0);
}

void TeamPlayerScrollList_LayoutRows(u8 *arg0, void *file, void *arg2) {
    int *p = (int *)(((TeamPlayerScrollList *)arg0)->obj8B0);
    int i;
    for (i = 0; i < 0x2C; i++) {
        PlayerNameCard_PlaceParts((void *)PlayerRowHolder_Get(p), (s32)file, (s32 *)arg2);
        p++;
    }
}

void TeamPlayerScrollList_SetWindowPanel(u8 *arg0, void *file, void *arg2) {
    Window_Clear(WindowHolder_Access(((TeamPlayerScrollList *)arg0)->obj964));
    Window_AddPanelByPair(WindowHolder_Access(arg0 + OFFSET_OF(TeamPlayerScrollList, obj964)), file, arg2, 0, 0);
}

void TeamPlayerScrollList_SetCursorSize(void *arg0) {
    V16S local20;
    V16S local10;
    SeasonLayout_GetPictureSpanByPair(&local10);
    local20 = local10;
    CursorFrame_SetSizeVector(CursorFrameHolder_Access(((TeamPlayerScrollList *)arg0)->obj960), &local20);
}

#pragma dont_inline on
s32 TeamPlayerScrollList_GetPlayerAt(u8 *arg0, s32 arg1) {
    return *((u16 *(*)(void *))RosterIdList_GetAt)(((TeamPlayerScrollList *)arg0)->obj968);
}
#pragma dont_inline reset

void *TeamPlayerScrollList_GetIdList(void *arg0) {
    return ((TeamPlayerScrollList *)arg0)->obj968;
}

s32 TeamPlayerScrollList_GetSelectedPlayer(u8 *arg0) {
    extern s32 TeamPlayerScrollList_GetPlayerAt(u8 *, s32);
    return TeamPlayerScrollList_GetPlayerAt(arg0, (s32)ScrollListBase_GetIndex(arg0));
}

extern void ScrollList_Update(void *);
void TeamPlayerScrollList_Update(void *arg0) {
    ScrollList_Update(arg0);
}

void TeamPlayerScrollList_End(void) {
    fn_1_547984();
}

void *RosterIdList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14F7F0);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    RosterIdList_InitBlock(((RosterIdList *)arg0)->obj10);
    return arg0;
}

int RosterIdList_Clear(RosterIdList *);
void *RosterIdList_DestroyBlock(void *, s32);
void *RosterIdList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((RosterIdList *)arg0)->vtable = ((u8 *)lbl_1_data_14F7F0);
        RosterIdList_Clear(arg0);
        *(int *)(((char *)((RosterIdList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((RosterIdList *)arg0)->unk18) = 0;
        RosterIdList_DestroyBlock(((RosterIdList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int RosterIdList_Append(void *__restrict p, u16 *__restrict arg1) {
    s32 *__restrict arg0 = (s32 *)p;
    s32 n;
    s32 t;
    ((u16 *)arg0[6])[arg0[3] + 6] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x2C) {
        RosterIdList_AddBlock(arg0);
    }
    return 1;
}

void RosterIdList_GetItem(void *arg0) {
    RosterIdList_Get(arg0);
}

#pragma cplusplus on
extern "C" int RosterIdList_Clear(RosterIdList *self) {
    VCls5B9 *p;
    *(s32 *)(((char *)((RosterIdList *)self)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((RosterIdList *)self)->unk18) = 0;
    p = ((VCls5B9 *)((RosterIdList *)self)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    self->unk18 = ((RosterIdList *)self)->obj10;
    self->unk14 = ((RosterIdList *)self)->obj10;
    self->unk4 = 0;
    self->unk8 = 1;
    self->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int RosterIdList_AddBlock(void *arg0) {
    RosterIdList *self = (RosterIdList *)arg0;
    void *node = Memory_NewInHeap(0x64, 1);
    if (node != 0) {
        node = RosterIdList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = self->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((RosterIdList *)self)->obj10;
    *(void **)((char *)self->unk18 + 4) = node;
    self->unk18 = node;
    self->unk8 += 1;
    self->unkC = 0;
    return 1;
}

void PlayerRowHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *PlayerRowHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int PlayerRowHolder_Get(int *arg0) {
    return PlayerRowHolder_Access(arg0);
}

int PlayerRowHolder_Access(int* arg0) {
    return *arg0;
}

#pragma cplusplus on
extern "C" void PlayerRowHolder_Set(int *arg0, void *arg1) {
    VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
    if (p != 0 && p != (VObjDel44E4D4 *)arg1) {
        delete p;
    }
    *(VObjDel44E4D4 **)arg0 = (VObjDel44E4D4 *)arg1;
}
#pragma cplusplus reset

extern void *lbl_1_data_14F7FC[];
void *RosterIdList_InitBlock(void *arg0) {
    RosterIdList *self = (RosterIdList *)arg0;
    self->vtable = ((u32 *)lbl_1_data_14F7FC);
    self->unk8 = (s32)self;
    self->unk4 = (s32)self;
    return self;
}

#pragma cplusplus on
extern "C" void *RosterIdList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        ((RosterIdList *)arg0)->vtable = ((u32 *)lbl_1_data_14F7FC);
        p = *(fn_1_4072EC_cls **)((u8 *)&((RosterIdList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((u8 *)&((RosterIdList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *RosterIdList_Get(void *arg0, u32 idx) {
    u32 n = idx / 0x2C;
    char *node = (char *)arg0 + OFFSET_OF(RosterIdList, obj10);
    u32 i;
    idx -= n * 0x2C;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + idx * 2 + OFFSET_OF(ListBlock, items);
}

void **SeasonTeamPicker_Create(void **);
void *SeasonTeamPicker_New(void *arg0, void *arg1, s32 arg2) {
    void *p = Memory_New(0x7E0);
    if (p != 0) {
        p = SeasonTeamPicker_Create((void **)p);
    }
    if (p != 0) {
        if (Call5BABvf1C(p, arg1, arg2) == 0) {
            Task_Kill(p);
        }
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *lbl_1_data_14F830[];
extern void *TeamPicker_Create(void *);

void** SeasonTeamPicker_Create(void** arg0) {
    TeamPicker_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_14F830);
    return arg0;
}

extern void *TeamPicker_Destroy(void *, s32);
s32 SeasonTeamPicker_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TeamPicker_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
void SeasonTeamPicker_AddToLeague(void *arg0, s32 arg1, s32 arg2);
extern s32 TeamPicker_GetGroup(s32, s32, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
void SeasonTeamPicker_AddTeam(void *self, int mode, s32 kind, u32 id) {
    s32 n;

    if (kind == 3) {
        SeasonTeamPicker_AddToLeague(self, mode, (s32)id);
        return;
    }
    n = (s32)Season_GetShownTeam((s32)id, 1, 0);
    if (Season_IsArrangePlace((void *)id) != 0 && n == 0x92) {
        n = 0x21;
    }
    if (((s32 (*)(s32))Team_IsNone)(n) != 0 || ((s32 (*)(s32))Team_IsFreePlayerPage)(n) != 0) {
        ((void (*)(void *, s32, s32, s32, s32, s32, void *))TeamPicker_Add)(self, 0, 0x20000000, 5, 2, 1, (void *)id);
    } else if (((s32 (*)(s32))Team_IsClubOrExpansion)(n) != 0 || ((s32 (*)(s32))Team_IsArrange)(n) != 0) {
        switch (mode) {
        case 0:
            TeamPicker_Add(self, 0, ((s32 (*)(s32, s32, s32))TeamPicker_GetGroup)(0, kind, n), 0, 0, 1, (void *)id);
            break;
        case 1:
            TeamPicker_Add(self, 0, ((s32 (*)(s32, s32, s32))TeamPicker_GetGroup)(1, kind, n), 1, 1, 1, (void *)id);
            break;
        default:
            TeamPicker_Add(self, 0, ((s32 (*)(s32, s32, s32))TeamPicker_GetGroup)(2, kind, n), 2, 2, 1, (void *)id);
            break;
        }
    } else if (((s32 (*)(s32))Team_IsAllStar)(n) != 0 || ((s32 (*)(s32))Team_IsLeagueLogo)(n) != 0) {
        switch (id) {
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
            SeasonTeamPicker_AddToLeague(self, 0, (s32)id);
            break;
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
            SeasonTeamPicker_AddToLeague(self, 1, (s32)id);
            break;
        default:
            SeasonTeamPicker_AddToLeague(self, 2, (s32)id);
            break;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
void SeasonTeamPicker_AddToLeague(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 0:
        TeamPicker_Add(arg0, 0, TeamPicker_GetLeagueGroup(0), 0, 0, 1, (void *)arg2);
        break;
    case 1:
        TeamPicker_Add(arg0, 0, TeamPicker_GetLeagueGroup(1), 1, 1, 1, (void *)arg2);
        break;
    default:
        TeamPicker_Add(arg0, 0, TeamPicker_GetLeagueGroup(2), 2, 2, 1, (void *)arg2);
        break;
    }
}
#pragma dont_inline reset

void SeasonTeamPicker_AddSeasonTeam(void *arg0, void *arg1) {
    void *p = (void *)Season_GetShownTeam((s32)arg1, 1, 0);
    s32 v;
    if (Team_IsMlb((s32)p) != 0) {
        switch (Team_GetMlbLeague((s32)p)) {
        case 0: v = 0; break;
        case 1: v = 1; break;
        default: v = 2; break;
        }
    } else {
        Team_IsArrange((s32)p);
        v = 2;
    }
    TeamPicker_Add(arg0, 0, 0, v, 4, 1, arg1);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SeasonTeamPicker_SetTeam(void *arg0, s32 arg1) {
    s32 it[2];
    s32 end[2];
    s32 tmp[2];
    U5BB068 *o = (U5BB068 *)arg0;
    for (TeamPicker_GetFirstPlace(it, o->f38); TeamPicker_GetEndPlace(end, o->f38), TeamPicker_IsOtherPlace(it, end); TeamPicker_GoNextPlace(it)) {
        if (arg1 == *(s32 *)((u8 *)TeamPicker_GetEntry(it) + 0x14)) {
            TeamPicker_CopyPlace(o->f658, it);
            ((V5BB068 *)arg0)->vf60();
            TeamPicker_DrawStrips(arg0);
            return;
        }
    }
    TeamPicker_GetFirstPlace(tmp, o->f38);
    TeamPicker_CopyPlace(o->f658, tmp);
}
#pragma dont_inline reset
#pragma cplusplus reset

void SeasonTeamPicker_BuildLogos(u8 *arg0) {
    u8 local10[16] __attribute__((aligned(16)));
    u8 *p = arg0;
    u32 i;
    void *r;
    for (i = 0; i < 7; i++) {
        r = SeasonTeamLogo_New(SeasonTeamPicker_GetLogoPane(arg0), 0);
        ((SeasonTeamPicker *)p)->unk660 = r;
        Pane_SetRoot(r, 0);
        TeamPicker_GetLogoPos(local10, i);
        Pane_SetPos(((SeasonTeamPicker *)p)->unk660, local10);
        p += 4;
    }
}

#pragma dont_inline on
void *SeasonTeamPicker_GetLogoPane(void *arg0) {
    return ((SeasonTeamPicker *)arg0)->logoPane;
}

extern void TeamPicker_DrawLogos(void *);
extern void TeamPicker_MovePlace(void *, void *, s32);
void SeasonTeamPicker_DrawLogos(Unk5BB3D0 *arg0) {
    s32 prev[2];
    s32 next[2];
    u32 i;
    TeamPicker_DrawLogos(arg0);
    TeamPicker_InitPlace(prev, arg0->f658);
    TeamPicker_InitPlace(next, arg0->f658);
    SeasonTeamLogo_SetTeam(arg0->f660[3], *(s32 *)((u8 *)TeamPicker_GetEntry(arg0->f658) + 0x14), 0);
    for (i = 1; i <= 3; i++) {
        TeamPicker_MovePlace(arg0, prev, 0);
        if (arg0->f660[3 - i] != 0) {
            SeasonTeamLogo_SetTeam(arg0->f660[3 - i], *(s32 *)((u8 *)TeamPicker_GetEntry(prev) + 0x14), 0);
        }
        TeamPicker_MovePlace(arg0, next, 1);
        if (arg0->f660[3 + i] != 0) {
            SeasonTeamLogo_SetTeam(arg0->f660[3 + i], *(s32 *)((u8 *)TeamPicker_GetEntry(next) + 0x14), 0);
        }
    }
}

#pragma dont_inline reset

s32 SeasonTeamPicker_GetTeam(u8 *arg0) {
    s32 local8[2];
    TeamPicker_GetEndPlace(local8, ((SeasonTeamPicker *)arg0)->obj38);
    if (TeamPicker_IsSamePlace(((SeasonTeamPicker *)arg0)->obj658, local8)) {
        return 0x2c;
    }
    return *(s32 *)((u8 *)TeamPicker_GetEntry(arg0 + OFFSET_OF(SeasonTeamPicker, obj658)) + 0x14);
}

s32 SeasonTeamPicker_GetNextTeam(u8 *arg0) {
    s32 local20[2];
    s32 local18[2];
    s32 local10[2];
    s32 local8[2];
    TeamPicker_InitPlace(local20, ((SeasonTeamPicker *)arg0)->obj658);
    if (SeasonTeamPicker_GetLogoPane(arg0) == 0) {
        return 0x2c;
    }
    TeamPicker_StepForward(local18, local20, 0);
    TeamPicker_GetEndPlace(local10, ((SeasonTeamPicker *)arg0)->obj38);
    if (TeamPicker_IsSamePlace(local20, local10)) {
        TeamPicker_GetFirstPlace(local8, arg0 + OFFSET_OF(SeasonTeamPicker, obj38));
        TeamPicker_CopyPlace(local20, local8);
    }
    return *(s32 *)((u8 *)TeamPicker_GetEntry(local20) + 0x14);
}

s32 SeasonTeamPicker_GetPreviousTeam(Unk5BB3D0 *arg0) {
    s32 local20[2];
    s32 local18[2];
    s32 local10[2];
    s32 local8[2];
    TeamPicker_InitPlace(local20, arg0->f658);
    if (SeasonTeamPicker_GetLogoPane(arg0) == 0) {
        return 0x2c;
    }
    TeamPicker_GetFirstPlace(local18, arg0->f38);
    if (TeamPicker_IsSamePlace(local20, local18) != 0) {
        TeamPicker_GetEndPlace(local10, arg0->f38);
        TeamPicker_CopyPlace(local20, local10);
    }
    TeamPicker_StepBack(local8, local20, 0);
    return *(s32 *)((u8 *)TeamPicker_GetEntry(local20) + 0x14);
}

extern s32 TeamPicker_CountToNextGroup(void *);
s32 SeasonTeamPicker_GetNextGroupTeam(u8 *arg0) {
    s32 local20[2];
    s32 local18[2];
    s32 local10[2];
    s32 local8[2];
    u32 i;
    TeamPicker_InitPlace(local20, ((SeasonTeamPicker *)arg0)->obj658);
    if (SeasonTeamPicker_GetLogoPane(arg0) == 0) {
        return 0x2c;
    }
    for (i = 0; i < TeamPicker_CountToNextGroup(arg0); i++) {
        TeamPicker_StepForward(local18, local20, 0);
        TeamPicker_GetEndPlace(local10, arg0 + OFFSET_OF(SeasonTeamPicker, obj38));
        if (TeamPicker_IsSamePlace(local20, local10) != 0) {
            TeamPicker_GetFirstPlace(local8, arg0 + OFFSET_OF(SeasonTeamPicker, obj38));
            TeamPicker_CopyPlace(local20, local8);
        }
    }
    return *(s32 *)((u8 *)TeamPicker_GetEntry(local20) + 0x14);
}

extern u32 TeamPicker_CountToPreviousGroup(void *);
s32 SeasonTeamPicker_GetPreviousGroupTeam(u8 *arg0) {
    s32 local20[2];
    s32 local18[2];
    s32 local10[2];
    s32 local8[2];
    u32 i;
    TeamPicker_InitPlace(local20, ((SeasonTeamPicker *)arg0)->obj658);
    if (SeasonTeamPicker_GetLogoPane(arg0) == 0) {
        return 0x2c;
    }
    for (i = 0; i < TeamPicker_CountToPreviousGroup(arg0); i++) {
        TeamPicker_GetFirstPlace(local18, arg0 + OFFSET_OF(SeasonTeamPicker, obj38));
        if (TeamPicker_IsSamePlace(local20, local18) != 0) {
            TeamPicker_GetEndPlace(local10, arg0 + OFFSET_OF(SeasonTeamPicker, obj38));
            TeamPicker_CopyPlace(local20, local10);
        }
        TeamPicker_StepBack(local8, local20, 0);
    }
    return *(s32 *)((u8 *)TeamPicker_GetEntry(local20) + 0x14);
}

extern s32 Team_IsInLeague(s32, s32);
extern s32 Team_IsInDivision(s32, s32, s32);
extern s32 ScrollList_GetMovedFlag(void *);
extern s32 ScrollList_IsCursorActive(const void *);
extern s32 ScrollList_IsFocusedObject(void *, void *);
extern s32 ScrollList_IsSliding(void *);
extern void ScrollList_Relayout(void *);
extern void ScrollList_SetCursorActive(void *, s32, s32);
extern void ScrollList_SetInputActive(void *, void *);
extern void ScrollList_SetPageCurrent(void *, u8 *);
extern void ScrollList_SetPageTotal(s32, s32);
extern void TeamPicker_BuildBackground(u8 *);
extern void TeamPicker_BuildFrame(void *);
extern void TeamPicker_BuildGroupButtons(u8 *, s32);
extern void TeamPicker_BuildLogoBacks(u8 *);
extern void TeamPicker_BuildStrips(u8 *);
extern void TeamPicker_BuildTeamButtons(u8 *);
extern void TeamPicker_FreeBackground(u8 *);
extern void TeamPicker_FreeFrame(void *);
extern void TeamPicker_FreeGroupButtons(u8 *);
extern void TeamPicker_FreeLogoBacks(u8 *);
extern void TeamPicker_FreeLogos(void *);
extern void TeamPicker_FreeStrips(u8 *);
extern void TeamPicker_FreeTeamButtons(u8 *);
extern void TeamPicker_GoBack(void *);
extern void TeamPicker_GoForward(void *);
extern s32 TeamPicker_Init(void *, s32, u32);
extern void TeamPicker_Release(void *);
extern void TeamPicker_Update(void *);
extern void fn_1_54566C(void *);
extern void fn_1_546FE4(void *);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_14F740[16] = {
    0, 0, (void *)SeasonTeamWordmark_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_5B9E8C
};
void *lbl_1_data_14F780[25] = {
    0, 0, (void *)TeamPlayerScrollList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TeamPlayerScrollList_Update, (void *)TeamPlayerScrollList_End,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)TeamPlayerScrollList_Build, (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal
};
void *lbl_1_data_14F7E4[3] = { 0, 0, (void *)RosterIdList_Destroy };
void *lbl_1_data_14F7F0[3] = { 0, 0, (void *)RosterIdList_Free };
void *lbl_1_data_14F7FC[3] = { 0, 0, (void *)RosterIdList_DestroyBlock };

s32 SeasonTeamPicker_MatchesTeam(s32 arg0, u32 arg1, s32 arg2) {
    s32 result = 0;
    if (arg1 <= 0x1F) {
        goto compare;
    }
    switch (arg1) {
    case 0x20:
    compare:
        result = arg1 == arg2;
        break;
    case 0x21:
        result = Team_IsInLeague(arg2, 0);
        break;
    case 0x22:
        result = Team_IsInDivision(arg2, 0, 0);
        break;
    case 0x23:
        result = Team_IsInDivision(arg2, 0, 1);
        break;
    case 0x24:
        result = Team_IsInDivision(arg2, 0, 2);
        break;
    case 0x25:
        result = Team_IsInLeague(arg2, 1);
        break;
    case 0x26:
        result = Team_IsInDivision(arg2, 1, 0);
        break;
    case 0x27:
        result = Team_IsInDivision(arg2, 1, 1);
        break;
    case 0x28:
        result = Team_IsInDivision(arg2, 1, 2);
        break;
    case 0x29:
        result = arg2 != 0x2C;
        break;
    }
    return result;
}

s32 TeamPicker_HandleInput(void *arg0) {
    s32 ret = 0;
    if (Input_IsTeamRightPressed(0) != 0) {
        TeamPicker_StartForward(arg0);
        ret = 1;
    } else if (Input_IsTeamLeftPressed(0) != 0) {
        TeamPicker_StartBack(arg0);
        ret = 1;
    } else if (Input_IsGroupRightPressed(0) != 0) {
        TeamPicker_StartNextGroup(arg0);
        ret = 1;
    } else if (Input_IsGroupLeftPressed(0) != 0) {
        TeamPicker_StartPreviousGroup(arg0);
        ret = 1;
    }
    return ret;
}

s32 TeamPicker_HandleInputNoGcGroupJump(void *arg0) {
    s32 flag = 0;
    s32 ret = 0;
    if (Input_GetControllerType(0) == 3) {
        flag = 1;
    }
    if (Input_IsTeamRightPressed(0) != 0) {
        TeamPicker_StartForward(arg0);
        ret = 1;
    } else if (Input_IsTeamLeftPressed(0) != 0) {
        TeamPicker_StartBack(arg0);
        ret = 1;
    } else if (Input_IsGroupRightPressed(0) != 0 && flag == 0) {
        TeamPicker_StartNextGroup(arg0);
        ret = 1;
    } else if (Input_IsGroupLeftPressed(0) != 0 && flag == 0) {
        TeamPicker_StartPreviousGroup(arg0);
        ret = 1;
    }
    return ret;
}

#pragma cplusplus on
extern "C" void SeasonTeamPicker_SetTeam(void *, s32);
extern "C" void SeasonTeamPicker_AddLeagueTeams(void *, s32);
#pragma dont_inline on
extern "C" void SeasonTeamPicker_AddAllTeams(void *arg0) {
    SeasonTeamPicker_AddLeagueTeams(arg0, 0);
    SeasonTeamPicker_AddLeagueTeams(arg0, 1);
    SeasonTeamPicker_SetTeam(arg0, Season_GetMode()->vf28());
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonTeamPicker_AddToLeague(void *, s32, s32);
extern "C" const s32 lbl_1_rodata_3C8A8[10];
extern "C" void SeasonTeamPicker_AddTeamsAndGroups(void *arg0) {
    s32 i;
    SeasonTeamPicker_AddAllTeams(arg0);
    for (i = 0; i < 9; i++) {
        SeasonTeamPicker_AddToLeague(arg0, 2, lbl_1_rodata_3C8A8[i]);
    }
    SeasonTeamPicker_SetTeam(arg0, Season_GetMode()->vf28());
}
#pragma cplusplus reset

extern s32 *Season_GetDivisionTeams(s32, s32);
extern s32 Season_CountDivisionTeams(void *, s32);
extern void SeasonTeamPicker_AddTeam(void *, int, s32, u32);
#pragma use_lmw_stmw on
void SeasonTeamPicker_AddLeagueTeams(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 3; i++) {
        s32 *p = Season_GetDivisionTeams(arg1, i);
        s32 n = Season_CountDivisionTeams((void *)arg1, i);
        s32 j;
        for (j = 0; j < n; j++) {
            SeasonTeamPicker_AddTeam(arg0, arg1, i, *p);
            p++;
        }
    }
}

#pragma dont_inline on

const s32 lbl_1_rodata_3C8A8[10] = { 33, 34, 35, 36, 37, 38, 39, 40, 41, 0 };
void *lbl_1_data_14F830[26] = {
    0, 0, (void *)SeasonTeamPicker_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TeamPicker_Update,
    (void *)TeamPicker_Release, (void *)TeamPicker_Init, (void *)TeamPicker_GoForward, (void *)TeamPicker_GoBack,
    (void *)TeamPicker_BuildBackground, (void *)TeamPicker_FreeBackground, (void *)TeamPicker_BuildStrips,
    (void *)TeamPicker_FreeStrips, (void *)TeamPicker_BuildLogoBacks, (void *)TeamPicker_FreeLogoBacks,
    (void *)SeasonTeamPicker_BuildLogos, (void *)TeamPicker_FreeLogos, (void *)TeamPicker_BuildTeamButtons,
    (void *)TeamPicker_FreeTeamButtons, (void *)TeamPicker_BuildGroupButtons, (void *)TeamPicker_FreeGroupButtons,
    (void *)TeamPicker_BuildFrame, (void *)TeamPicker_FreeFrame, (void *)SeasonTeamPicker_DrawLogos, 0
};
