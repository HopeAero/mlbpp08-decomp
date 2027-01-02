/* LifeClubOfferRowList, LifeClubOffersPanel and LifeClubOfferRowIter. Code from 0x45DF60 to 0x45FD04 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/life_club_offer_row_list_data.h"
#include "game/life/life_club_offers_panel_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_tutorial_panel.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_player.h"
#include "game/life/life_talk_call.h"
#include "game/life/life_talk_stage.h"
#include "game/life/life_zone_chart.h"
#include "game/season/contract.h"
#include "game/season/contract_offers.h"
#include "game/season/player_generator.h"
#include "game/season/season_save.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/retired_players_panel.h"
#include "game/success/success_game_over.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/life/life_items_menu.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "game/life/life_shop_menu.h"
#include "game/season/message_queue.h"
#include "game/ui/talk_log.h"

extern void LifeItemEntry_Create(void *);
typedef struct Unk2B200 { u32 unk0; u32 unk4; } Unk2B200;
extern int LifeClubOfferRowList_ReadCount(int *);
extern int LifeClubOfferRowList_Append();
extern void InsertPanel_LoadFiles(void *, void *);
extern void *LifeClubOfferRowList_FindEntry(void *, void *);
extern __declspec(section ".data") u32 gLifeTalkCallContact;
void *LifeClubOfferRowList_Init(void *);

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma optimization_level 3
static inline int fn_1_45D424_skip(u32 i) {
    return i == 0x6F || i == 0x11B || i == 0x11C || i == 0x11D || i == 0x11E;
}

#pragma optimization_level 3

#pragma optimization_level reset
#pragma optimization_level reset
#pragma cplusplus reset

extern void *lbl_1_data_13A918[3];

void *LifeClubOfferRowList_DestroyBase(void *, int);
#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off
#pragma function_align 4
struct V45DF60 { f32 x, y; } __attribute__((aligned(16)));
struct D45DF60 { s32 a, b, c; } __attribute__((aligned(16)));
struct S45DF60 { s32 a, b, c; u8 pad[0x44]; };
struct P45DF60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
struct M45DF60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct O45DF60 { s32 a, b, c; };
extern "C" {
void LifeClubOffersPanel_PlaceCursor(struct Obj45F50C *);
void *ScrollBar_Add(void *, void *, void *, void *, void *, void *, void *, void *, f32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_InitLine(void *, s32, s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
s32 Season_IsPeriodStart(void *, s32, s32);
int LifeClubOfferRowList_Add(int *);
void LifeClubOfferRow_SetOffer(void *, s32 *, s32 *);
s32 fn_1_45E8A0(void *);
s32 fn_1_45E898(void *);
void fn_1_45E880(s32 *);
void RosterRow_CreateCopy(void *, void *);
s32 LifeClubOfferRowList_GetCount(int *);
struct Obj45F50C;
extern u32 lbl_1_data_13A880[2];
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern u32 lbl_1_data_13A888;
}
#define PT(o) (*(void **)(self + o))
#define G(t, f) ((t)f)
#define AC(p) G(void (*)(void *, s32), Pane_SetRoot)(p, 0)
#define A7(p, x, y) G(void (*)(void *, f32, f32), Pane_SetPosXY)(p, x, y)
#define BC(d, s) G(void (*)(void *, void *), Screen_AttachNode)(d, s)
#define LD(v, f, id) G(void (*)(void *, s32, s32), SeasonLayout_GetPicturePosition)(&v, f, id)
#define CP(d, s) G(void (*)(void *, void *), Math_CopyVec4_F118)(&d, &s)
extern "C" void Panel_SetPalette(void *arg0, s32 arg1);
extern "C" void NumberText_SetAlign(void *arg0, u32 arg1);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Pane_SetRect(void *, void *);
extern "C" const f32 lbl_1_rodata_2B4C0[1] = { 0.0f };

/* Builds the panel with the offers of every club that wants the player as a free agent. */
extern "C" void LifeClubOffersPanel_Build(u8 *self) {
    S45DF60 s;
    V45DF60 v130, v120, v110, v100, vf0, ve0;
    D45DF60 d0;
    V45DF60 vc0, vb0, va0, v90, v80, v70, v60, v50, v40, v30, v20;
    s32 h;
    G(void (*)(void *), TalkPanel_Build)(self);
    BC(&((LifeClubOffersPanel *)self)->pane1B0, G(void *(*)(void *), TalkPanel_GetContent)(self));
    AC(self + OFFSET_OF(LifeClubOffersPanel, pane1B0));
    LD(v130, FILE_mylife_disp_event, 0x40000044);
    A7(self + OFFSET_OF(LifeClubOffersPanel, pane1B0), v130.x, v130.y);
    PT(0x290) = G(void *(*)(void *, s32), Screen_CreatePanel)(self + OFFSET_OF(LifeClubOffersPanel, pane1B0), 0);
    AC(PT(0x290));
    LD(v120, FILE_mylife_event_fa, 0x40000060);
    LD(v110, FILE_mylife_event_fa, 0x40000064);
    (((P45DF60 *)((LifeClubOffersPanel *)self)->unk290))->vf3C(v110.x - v120.x, v110.y - v120.y);
    G(void (*)(void *, s32), Panel_SetPalette)(PT(0x290), 2);
    A7(PT(0x290), v120.x, v120.y);
    PT(0x3a0) = G(void *(*)(s32), SurfBuilder_Create)(0x40);
    for (u8 i = 0; i < 2; i++) {
        G(void (*)(void *, s32, s32), SurfBuilder_AddGroup)(PT(0x3a0), FILE_mylife_event_fa, ((s32 *)lbl_1_data_13A880)[i]);
    }
    BC(&((LifeClubOffersPanel *)self)->picture2A0, self + OFFSET_OF(LifeClubOffersPanel, pane1B0));
    AC(self + OFFSET_OF(LifeClubOffersPanel, picture2A0));
    G(void (*)(void *, void *), Picture_SetData)(self + OFFSET_OF(LifeClubOffersPanel, picture2A0), G(void *(*)(void *, s32), SurfBuilder_Build)(PT(0x3a0), 1));
    PT(0x3a4) = G(void *(*)(void *, s32, s32), NumberText_Create)(self + OFFSET_OF(LifeClubOffersPanel, pane1B0), 2, 0x10);
    AC(PT(0x3a4));
    G(void (*)(void *, s32), NumberText_SetColor)(PT(0x3a4), 4);
    G(void (*)(void *, s32), NumberText_SetAlign)(PT(0x3a4), 1);
    LD(v100, FILE_mylife_event_fa, lbl_1_data_13A888);
    A7(PT(0x3a4), v100.x, v100.y);
    u32 n = G(u32 (*)(void), Life_GetSalary)() * 100;
    G(void (*)(void *, u32, s32), NumberText_SetWithCommas)(PT(0x3a4), n, 0);
    BC(&((LifeClubOffersPanel *)self)->picture7E0, self + OFFSET_OF(LifeClubOffersPanel, pane1B0));
    AC(self + OFFSET_OF(LifeClubOffersPanel, picture7E0));
    G(void (*)(void *, s32, s32), Picture_Load)(self + OFFSET_OF(LifeClubOffersPanel, picture7E0), FILE_mylife_event_fa, 0x400003f0);
    LD(vc0, FILE_mylife_event_fa, 0x4000007c);
    G(void (*)(void *, void *), Math_CopyVec4_F118)(self + OFFSET_OF(LifeClubOffersPanel, unk8E0), &vc0);
    LD(vb0, FILE_mylife_event_fa, 0x40000080);
    { f32 bx = vb0.x; ((LifeClubOffersPanel *)self)->unk8F0 = (s32)(((LifeClubOffersPanel *)self)->unk8E0 - bx); }
    u8 c = 0;
    for (; n != 0; n /= 10) c++;
    u8 q = c / 3;
    s32 mm = (c - 1) * ((LifeClubOffersPanel *)self)->unk8F0;
    if (c == 6 || c == 9) q--;
    A7(self + OFFSET_OF(LifeClubOffersPanel, picture7E0), ((LifeClubOffersPanel *)self)->unk8E0 - (f32)mm - (f32)(q * 9), ((LifeClubOffersPanel *)self)->unk8E4);
    LD(vf0, FILE_mylife_event_fa, 0x40000068);
    LD(va0, FILE_mylife_event_fa, 0x4000006c);
    G(void (*)(void *, void *, void *), Vec_Subtract)(&ve0, &va0, &vf0);
    ((LifeClubOffersPanel *)self)->unk7A0 = (s32)vf0.x;
    ((LifeClubOffersPanel *)self)->unk7A4 = (s32)vf0.y;
    ((LifeClubOffersPanel *)self)->unk7A8 = (s32)ve0.y;
    BC(&((LifeClubOffersPanel *)self)->pane3B0, self + OFFSET_OF(LifeClubOffersPanel, pane1B0));
    AC(self + OFFSET_OF(LifeClubOffersPanel, pane3B0));
    G(void (*)(void *, void *), Pane_SetRect)(self + OFFSET_OF(LifeClubOffersPanel, pane3B0), G(void *(*)(void *, f32, f32, f32, f32), Math_SetRect)(&v90, v130.x, v130.y + (f32)((LifeClubOffersPanel *)self)->unk7A4, v130.x + v110.x, v130.y + v110.y - v120.y));
    G(void (*)(void *, s32), Pane_SetClipping)(self + OFFSET_OF(LifeClubOffersPanel, pane3B0), 1);
    G(void (*)(void), WinterFreeAgents_New)();
    G(void (*)(void), WinterFreeAgents_Get)();
    G(void (*)(void), fn_1_5F14D4)();
    s32 kk = G(s32 (*)(void), Life_GetPlayerId)();
    void *ww = G(void *(*)(void), WinterFreeAgents_Get)();
    PT(0x19c) = G(void *(*)(void *, u16), FreeAgentMarket_GetPlayerOffers)(ww, kk);
    (((O45DF60 *)((LifeClubOffersPanel *)self)->unk19C))->b *= 10;
    if (PT(0x19c) != 0) {
        for (s32 i = 0; i < 30; i++) {
            if (G(s32 (*)(void *, s32), RosterRow_IsOfferingTeam)(PT(0x19c), i)) {
                h = G(s32 (*)(void *), LifeClubOfferRow_New)(self + OFFSET_OF(LifeClubOffersPanel, pane3B0));
                AC((void *)h);
                u32 u = G(u32 (*)(void *), LifeClubOfferRowList_GetCount)(self + OFFSET_OF(LifeClubOffersPanel, lifeClubOfferRows));
                A7((void *)h, vf0.x, vf0.y + ve0.y * (f32)u);
                O45DF60 *o = ((O45DF60 *)((LifeClubOffersPanel *)self)->unk19C);
                void *r = G(void *(*)(s32, u8), Contract_MakeLifeFreeAgentOffer)(o->b, o->c);
                G(void (*)(void *, void *), RosterRow_CreateCopy)(&s, PT(0x19c));
                if (i == G(s32 (*)(void), Life_GetPlayerTeam)()) {
                    u32 k = G(u32 (*)(void *), LifeOffer_GetSalary)(r) * 95 / 100;
                    if (k < 3900) k = 3900;
                    s.b = k;
                } else {
                    s.b = G(s32 (*)(void *), LifeOffer_GetSalary)(r);
                }
                s.c = (u8)G(s32 (*)(void *), LifeOffer_GetYears)(r);
                G(void (*)(void *), fn_1_45E880)(&d0);
                d0.a = i;
                d0.b = G(s32 (*)(void *), fn_1_45E898)(r);
                d0.c = G(s32 (*)(void *), fn_1_45E8A0)(r);
                G(void (*)(s32, void *, void *), LifeClubOfferRow_SetOffer)(h, &d0, &s);
                G(void (*)(void *, s32 *), LifeClubOfferRowList_Add)(self + OFFSET_OF(LifeClubOffersPanel, lifeClubOfferRows), &h);
            }
        }
        s32 num = G(s32 (*)(void), Season_GetToday)();
        s32 flag = 0;
        if (G(s32 (*)(void *, s32, s32), Season_IsPeriodStart)(G(void *(*)(void), Season_GetCalendar)(), 0xd, num)) {
            BC(&((LifeClubOffersPanel *)self)->picture5B0, self + OFFSET_OF(LifeClubOffersPanel, pane3B0));
            AC(self + OFFSET_OF(LifeClubOffersPanel, picture5B0));
            G(void (*)(void *, s32, s32), Picture_Load)(self + OFFSET_OF(LifeClubOffersPanel, picture5B0), FILE_mylife_event_fa, 0x40008f1c);
            G(void (*)(void *, f32), Pane_AddY)(self + OFFSET_OF(LifeClubOffersPanel, picture5B0), vf0.y + ve0.y * G(u32 (*)(void *), LifeClubOfferRowList_GetCount)(&((LifeClubOffersPanel *)self)->lifeClubOfferRows));
            flag = 1;
        }
            PT(0x7b0) = G(void *(*)(void *, s32), CursorFrame_New)(self + OFFSET_OF(LifeClubOffersPanel, pane1B0), 0);
            AC(PT(0x7b0));
            LD(v80, FILE_mylife_event_fa, 0x40008714);
            CP(v110, v80);
            ((LifeClubOffersPanel *)self)->unk7C0 = v110.x;
            ((LifeClubOffersPanel *)self)->unk7C4 = v110.y;
            G(void (*)(void *, f32, f32), CursorFrame_SetSize)(PT(0x7b0), v110.x, v110.y);
            A7(PT(0x7b0), vf0.x, vf0.y);
        G(void (*)(void *, s32, s32, s32), ListCursor_InitLine)(&((LifeClubOffersPanel *)self)->cursor734, flag ? G(s32 (*)(void *), LifeClubOfferRowList_GetCount)(&((LifeClubOffersPanel *)self)->lifeClubOfferRows) + 1 : G(s32 (*)(void *), LifeClubOfferRowList_GetCount)(&((LifeClubOffersPanel *)self)->lifeClubOfferRows), 0, 0);
        G(void (*)(void *, s32), ListCursor_SetVisibleRows)(self + OFFSET_OF(LifeClubOffersPanel, cursor734), 2);
        G(void (*)(void *, s32), ListCursor_SetScrollByLine)(self + OFFSET_OF(LifeClubOffersPanel, cursor734), 1);
        LD(v70, FILE_mylife_event_fa, 0x40000074);
        CP(vf0, v70);
        LD(v60, FILE_mylife_event_fa, 0x40000078);
        CP(ve0, v60);
        s32 i2;
        if (flag) { i2 = G(s32 (*)(void *), LifeClubOfferRowList_GetCount)(self + OFFSET_OF(LifeClubOffersPanel, lifeClubOfferRows)); i2++; } else i2 = G(s32 (*)(void *), LifeClubOfferRowList_GetCount)(self + OFFSET_OF(LifeClubOffersPanel, lifeClubOfferRows));
        PT(0x7ac) = G(void *(*)(void *, f32, void *, s32, s32, s32, s32, s32, s32), ScrollBar_Add)(self, 0.125f, self + OFFSET_OF(LifeClubOffersPanel, pane1B0), i2, 2, 0, (s32)(ve0.y - vf0.y), 0, 0);
        G(void (*)(void *, f32, f32), ScrollBar_SetPos)(PT(0x7ac), vf0.x, vf0.y);
        BC(&((LifeClubOffersPanel *)self)->pane900, G(void *(*)(void *), TalkPanel_GetContent)(self));
        AC(self + OFFSET_OF(LifeClubOffersPanel, pane900));
        LD(v50, FILE_mylife_disp_event, 0x40000048);
        CP(vf0, v50);
        A7(self + OFFSET_OF(LifeClubOffersPanel, pane900), vf0.x, vf0.y);
        ((M45DF60 *)(self + OFFSET_OF(LifeClubOffersPanel, pane900)))->vf10(0);
        PT(0x9e0) = G(void *(*)(void *, s32), Screen_CreatePanel)(self + OFFSET_OF(LifeClubOffersPanel, pane900), 0);
        AC(PT(0x9e0));
        LD(v40, FILE_mylife_event_fa, 0x40009014);
        CP(v120, v40);
        LD(v30, FILE_mylife_event_fa, 0x40009018);
        CP(v110, v30);
        (((P45DF60 *)((LifeClubOffersPanel *)self)->unk9E0))->vf3C(v110.x - v120.x, v110.y - v120.y);
        G(void (*)(void *, s32), Panel_SetPalette)(PT(0x9e0), 4);
        A7(PT(0x9e0), v120.x, v120.y);
        PT(0x9e4) = G(void *(*)(void *), LifeClubOfferRow_New)(self + OFFSET_OF(LifeClubOffersPanel, pane900));
        AC(PT(0x9e4));
        LD(v20, FILE_mylife_event_fa, 0x40009010);
        CP(vf0, v20);
        A7(PT(0x9e4), vf0.x, vf0.y);
        PT(0x9e8) = G(void *(*)(void *, s32), Screen_CreatePanel)(self + OFFSET_OF(LifeClubOffersPanel, pane900), 1);
        AC(PT(0x9e8));
        PT(0x9ec) = G(void *(*)(s32), SurfBuilder_Create)(0x40);
        BC(&((LifeClubOffersPanel *)self)->picture9F0, self + OFFSET_OF(LifeClubOffersPanel, pane900));
        AC(self + OFFSET_OF(LifeClubOffersPanel, picture9F0));
        PT(0xaf0) = G(void *(*)(void *, s32), Screen_CreateButtonIcon)(self + OFFSET_OF(LifeClubOffersPanel, pane900), 3);
        AC(PT(0xaf0));
        G(void (*)(void *, s32, s32, s32), ListCursor_InitLine)(&((LifeClubOffersPanel *)self)->cursorB18, 2, 1, 0);
        G(void (*)(void *), LifeClubOffersPanel_PlaceCursor)(self);
        ((LifeClubOffersPanel *)self)->unk7D0 = 1;
    }
}
#pragma function_align reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_45E880(s32 *arg0) {
    arg0[0] = 0x2C;
    arg0[1] = 0;
    arg0[2] = 0;
}

s32 fn_1_45E898(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_1_45E8A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

/* Tells how many entries the list of rows with the offers of the clubs has. */
s32 LifeClubOfferRowList_GetCount(int *arg0) { return LifeClubOfferRowList_ReadCount(arg0); }

/* Adds one entry to the list of rows with the offers of the clubs. */
int LifeClubOfferRowList_Add(int *arg0) { return LifeClubOfferRowList_Append(arg0); }
#pragma dont_inline reset

#include "pair.h"

extern int LifeClubOfferRowList_ReadCount(int *);

extern int LifeClubOfferRowList_Append();
extern void *LifeClubOfferRowList_FindEntry(void *, void *);
extern __declspec(section ".data") u32 gLifeTalkCallContact;
void *LifeClubOfferRowList_Init(void *);

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma optimization_level 3

#pragma optimization_level 3

#pragma optimization_level reset
#pragma optimization_level reset
#pragma cplusplus reset

extern void *lbl_1_data_13A918[];

void *LifeClubOfferRowList_DestroyBase(void *, int);

/* Asks for the files the panel with the offers of all the clubs needs. */
void LifeClubOffersPanel_RequestFiles(void *arg0) {
    Unk2B200 s = {FILE_mylife_event_fa, 0};
    InsertPanel_LoadFiles(arg0, &s);
}
#pragma cplusplus on
extern "C" void LifeClubOffersPanel_PlaceCursor(struct Obj45F50C *self);
class V45E8E8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual s32 v1C();
};
struct Obj45F50C;
struct Obj45F690;
extern "C" {
s32 LifeClubOfferRowList_GetCount(int *arg0);
void *LifeClubOfferRowList_GetAt(void *arg0, void *arg1);
void LifeClubOffersPanel_StartScroll(u8 *arg0);
void (LifeClubOffersPanel_ShowQuestion)(struct Obj45F690 *self);
u8 *LifeClubOfferRow_GetContract(void *);
u8 *LifeClubOfferRow_GetExtra(void *);
void InsertPanel_Update(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ListCursor_SetIndex(void *, s32);
u32 ListCursor_GetIndex(void *);
s32 ListCursor_GetLastVisibleRow(void *);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
/* Handles the panel with the offers of the clubs: moves the cursor, asks if he signs and scrolls. */
void LifeClubOffersPanel_Update(u8 *self) {
    InsertPanel_Update(self);
    if ((s32)TalkLog_Get() != 0 && TalkLog_IsVisible((void *)TalkLog_Get()) != 0) return;
    if (((LifeClubOffersPanel *)self)->unk7D0 == 0) return;
    if (((LifeClubOffersPanel *)self)->unk730 != 0) {
        if (((V45E8E8 *)(self + OFFSET_OF(LifeClubOffersPanel, slide)))->v1C()) {
            ((LifeClubOffersPanel *)self)->unk730 = 0;
            (((V45E8E8 *)((LifeClubOffersPanel *)self)->unk7B0))->v10(1);
        } else {
            if (((LifeClubOffersPanel *)self)->unk731 != 0) {
                (((V45E8E8 *)((LifeClubOffersPanel *)self)->unk7B0))->v10(0);
            } else {
                (((V45E8E8 *)((LifeClubOffersPanel *)self)->unk7B0))->v10(1);
            }
            return;
        }
    }
    if (((LifeClubOffersPanel *)self)->unkB14 == 0) {
        if (Input_IsAcceptPressed(0)) {
            u32 n = LifeClubOfferRowList_GetCount((int *)&((LifeClubOffersPanel *)self)->lifeClubOfferRows);
            if (ListCursor_GetIndex(&((LifeClubOffersPanel *)self)->cursor734) < n) {
                LifeClubOfferRow_SetOffer(((LifeClubOffersPanel *)self)->unk9E4,
                    (s32 *)((s32)LifeClubOfferRow_GetExtra(*(void **)LifeClubOfferRowList_GetAt(self + OFFSET_OF(LifeClubOffersPanel, lifeClubOfferRows), (void *)ListCursor_GetIndex(self + OFFSET_OF(LifeClubOffersPanel, cursor734))))),
                    (s32 *)((s32)LifeClubOfferRow_GetContract(*(void **)LifeClubOfferRowList_GetAt(self + OFFSET_OF(LifeClubOffersPanel, lifeClubOfferRows), (void *)ListCursor_GetIndex(self + OFFSET_OF(LifeClubOffersPanel, cursor734))))));
                ((V45E8E8 *)(self + OFFSET_OF(LifeClubOffersPanel, pane900)))->v10(1);
                ListCursor_SetIndex(&((LifeClubOffersPanel *)self)->cursorB18, 0);
                ((LifeClubOffersPanel *)self)->unkB14 = 1;
                ((LifeClubOffersPanel *)self)->unk7D2 = 0;
            } else {
                ((V45E8E8 *)(self + OFFSET_OF(LifeClubOffersPanel, pane900)))->v10(1);
                ListCursor_SetIndex(&((LifeClubOffersPanel *)self)->cursorB18, 0);
                ((LifeClubOffersPanel *)self)->unkB14 = 1;
                ((LifeClubOffersPanel *)self)->unk7D2 = 1;
            }
            ((s32 (*)(s32))LifeClubOffersPanel_ShowQuestion)((s32)(self));
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsUpPressed(0)) {
            if (ListCursor_MoveUp(&((LifeClubOffersPanel *)self)->cursor734)) {
                LifeClubOffersPanel_StartScroll(self);
                if (((LifeClubOffersPanel *)self)->unk731 == 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsDownPressed(0)) {
            if (ListCursor_MoveDown(&((LifeClubOffersPanel *)self)->cursor734)) {
                LifeClubOffersPanel_StartScroll(self);
                if (((LifeClubOffersPanel *)self)->unk731 == 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
        ScrollBar_SetPosition(((LifeClubOffersPanel *)self)->unk7AC, ListCursor_GetLastVisibleRow(&((LifeClubOffersPanel *)self)->cursor734), 0);
    } else {
        if (Input_IsAcceptPressed(0)) {
            if (ListCursor_GetIndex(&((LifeClubOffersPanel *)self)->cursorB18) == 0) {
                ((LifeClubOffersPanel *)self)->unk7D1 = 1;
            } else {
                ((LifeClubOffersPanel *)self)->unkB14 = 0;
                ((V45E8E8 *)(self + OFFSET_OF(LifeClubOffersPanel, pane900)))->v10(0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0)) {
            ((V45E8E8 *)(self + OFFSET_OF(LifeClubOffersPanel, pane900)))->v10(0);
            ((LifeClubOffersPanel *)self)->unkB14 = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (Input_IsLeftPressed(0)) {
            if (ListCursor_MoveLeft(&((LifeClubOffersPanel *)self)->cursorB18)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsRightPressed(0)) {
            if (ListCursor_MoveRight(&((LifeClubOffersPanel *)self)->cursorB18)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    ((s32 (*)(s32))LifeClubOffersPanel_PlaceCursor)((s32)(self));
}
}
#pragma cplusplus reset

/* Gives one entry of the list of rows with the offers of the clubs. */
void *LifeClubOfferRowList_GetAt(void *arg0, void *arg1) {
    return LifeClubOfferRowList_FindEntry(arg0, arg1);
}
void LifeClubOfferRowIter_InitNull(void *arg0);
void LifeClubOfferRowList_GetBegin(void *arg0, u32 arg1);
void LifeClubOfferRowIter_Copy(void *arg0, void *arg1);
void *LifeClubOfferRowIter_GetValue();
void LifeClubOfferRowIter_Next(s32 *arg0);
void LifeClubOfferRowList_GetEnd(void *, void *);
int LifeClubOfferRowIter_NotEqual(void);
#pragma cplusplus  on
#pragma use_lmw_stmw on
#pragma function_align 4
struct V45EC7C { virtual ~V45EC7C(); };
struct M45EC7C { u8 pad[0x10]; s32 x10; u8 pad14[4]; s32 x18; u8 pad1c[0xC]; u16 ids[40]; };
struct S45EC7C { u16 h; u8 pad; u8 b; u32 pad4; };
struct It45EC7C { s32 a; s32 b; };
struct Tbl45EC7C { s32 v[6]; };
struct Mgr45EC7C {
    virtual void vf08();
    virtual M45EC7C *vf0C(s32, s32);
    virtual M45EC7C *vf10(s32, s32);
    virtual M45EC7C *vf14(s32, s32);
};
__declspec(section ".rodata") static Tbl45EC7C lbl_1_rodata_2B4E0 = { { 0x5C, 0x83, 0xA0, 0xB1, 0xD9, 0xDA } };
__declspec(section ".rodata") static Tbl45EC7C lbl_1_rodata_2B4F8 = { { 0x5D, 0x84, 0xA1, 0xB2, 0xDB, 0xDC } };
extern "C" {
 void WinterFreeAgents_SignFromRow(void *, s32);   void UpdateTask_End_4B1C(void *);
}
#define MGR ((Mgr45EC7C *)SeasonMessage_GetQueue())
#define CUR (*(void **)LifeClubOfferRowList_GetAt(self + 0x490, (void *)ListCursor_GetIndex(self + 0x734)))
#define DEL(o) if (*(V45EC7C **)(self + (o))) { delete *(V45EC7C **)(self + (o)); *(V45EC7C **)(self + (o)) = 0; }
/* Signs with the club chosen, pays the agent and deletes the panel with the offers. */
extern "C" void LifeClubOffersPanel_Finish(u8 *self) {
    u8 k = Life_GetAgent() - 1;
    It45EC7C it, beg, end;
    S45EC7C s;
    if (k == 4) {
        if (LifeContact_GetTrust((void *)LifeContactBook_FindPerson(LifeContactBook_Get(), 5)) > 0x3C) k = 5;
    }
    if (((LifeClubOffersPanel *)self)->unk7D2 == 0) {
        s32 v = LifeClubOfferRow_GetTeam(CUR);
        s32 n;
        M45EC7C *m;
        LifeClubOfferRow_SetSigningTeam(CUR, v);
        n = *(s32 *)((s32)LifeClubOfferRow_GetContract(CUR) + 4);
        if (v == Life_GetPlayerTeam()) {
            MGR->vf0C(0x334, 1)->x10 = v;
            Life_SetNextSalary(*(s32 *)((s32)LifeClubOfferRow_GetContract(CUR) + 4));
            fn_1_4BC400(*(s32 *)((s32)LifeClubOfferRow_GetExtra(CUR) + 4), *(s32 *)((s32)LifeClubOfferRow_GetExtra(CUR) + 8));
            WinterFreeAgents_SignFromRow(WinterFreeAgents_Get(), (s32)LifeClubOfferRow_GetContract(CUR));
            WinterFreeAgents_Free();
        } else {

            u8 *mm = (u8 *)MGR->vf0C(0x335, 1);
            ((M45EC7C *)mm)->x10 = v;
            LifeItemEntry_Create(&s);
            s.h = 2;
            s.b = 1;
            LifeItemEntry_Copy(mm + 0xADC, &s);
            LifeOffer_KeepSigned((s32)LifeClubOfferRow_GetContract(CUR));
        }
        {
            M45EC7C *m2 = MGR->vf14(0x69, 1);
            s32 q, i;
            u16 *src;
            m2->x18 = n * 5;
            q = m2->x18 / 100;
            src = (u16 *)LifeText_FormatDollars((u32)(q * 100));
            for (i = 0; i < 40; i++) {
                m2->ids[i] = src[i];
                if (src[i] == 0xFFFF) break;
            }
            Life_AddMoney(-q);
        }
        {
            Tbl45EC7C t = lbl_1_rodata_2B4E0;
            MGR->vf14(t.v[k], 1)->x10 = v;
        }
    } else {
        Tbl45EC7C t = lbl_1_rodata_2B4F8;
        MGR->vf14(t.v[k], 1);
        WinterFreeAgents_Free();
    }
    DEL(0xAF0)
    DEL(0x9EC)
    DEL(0x9E8)
    DEL(0x9E4)
    DEL(0x9E0)
    DEL(0x7B0)
    {

        LifeClubOfferRowIter_InitNull(&it);
        LifeClubOfferRowList_GetBegin(&beg, (u32)&((LifeClubOffersPanel *)self)->lifeClubOfferRows);
        LifeClubOfferRowIter_Copy(&it, &beg);
        while (LifeClubOfferRowList_GetEnd(&end, self + OFFSET_OF(LifeClubOffersPanel, lifeClubOfferRows)), ((int (*)(void *, void *))LifeClubOfferRowIter_NotEqual)(&it, &end)) {
            if (*(V45EC7C **)LifeClubOfferRowIter_GetValue(&it)) {
                delete *(V45EC7C **)LifeClubOfferRowIter_GetValue(&it);
                *(V45EC7C **)LifeClubOfferRowIter_GetValue(&it) = 0;
            }
            LifeClubOfferRowIter_Next((s32 *)&it);
        }
    }
    DEL(0x3A4)
    DEL(0x3A0)
    DEL(0x290)
    UpdateTask_End_4B1C(self);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma function_align reset

/* Tells if two places of the list of club offers are different. */
int LifeClubOfferRowIter_NotEqual(void) {
    return !LifeClubOfferRowIter_IsEqual();
}

/* 0x8 bytes */
typedef struct LifeClubOfferRowIter {
    /* 00 */ void *unk0;
    /* 04 */ s32 unk4;
} LifeClubOfferRowIter;

/* Tells if two places of the list of club offers are the same. */
int LifeClubOfferRowIter_IsEqual(void *arg0, void *arg1) {
    u32 first = ((u32)((LifeClubOfferRowIter *)arg0)->unk4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        (u32)((LifeClubOfferRowIter *)arg0)->unk0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

/* Leaves a place of the list of club offers pointing at nothing. */
void LifeClubOfferRowIter_InitNull(void *arg0) {
    ((LifeClubOfferRowIter *)arg0)->unk0 = 0;
    ((LifeClubOfferRowIter *)arg0)->unk4 = 0;
}

void LifeClubOfferRowIter_Set(void *, s32, s32);
/* Gives the first place of the list of club offers. */
void LifeClubOfferRowList_GetBegin(void *arg0, u32 arg1) {
    LifeClubOfferRowIter_Set(arg0, 0, arg1);
}

/* Points at one place of the list of club offers. */
void LifeClubOfferRowIter_Set(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)&((LifeClubOfferRowIter *)arg0)->unk0 = arg1;
    ((LifeClubOfferRowIter *)arg0)->unk4 = arg2;
}

#pragma scheduling off
/* Copies one place of the list of club offers. */
void LifeClubOfferRowIter_Copy(void *arg0, void *arg1)
{
    *(D7CF0_Pair *)&((LifeClubOfferRowIter *)arg0)->unk0 = *(D7CF0_Pair *)&((LifeClubOfferRowIter *)arg1)->unk0;
}
#pragma scheduling reset

extern void *LifeClubOfferRowList_FindEntry(void *, void *);
void *LifeClubOfferRowIter_GetValue();
/* Gives the row kept at one place of the list of club offers. */
void *LifeClubOfferRowIter_GetValue(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)&((LifeClubOfferRowIter *)arg0)->unk4);
    register void *value = ((LifeClubOfferRowIter *)base)->unk0;
    return LifeClubOfferRowList_FindEntry(field, value);
}

/* Moves on to the next row of the list of club offers. */
void LifeClubOfferRowIter_Next(s32 *arg0) {
    *(s32 *)&((LifeClubOfferRowIter *)arg0)->unk0 += 1;
}

extern s32 LifeClubOfferRowList_GetCount(int *);
void LifeClubOfferRowList_GetEnd(void *, void *);
#pragma dont_inline on
/* Gives the place after the last row of the list of club offers. */
void LifeClubOfferRowList_GetEnd(void *arg0, void *arg1) {
    LifeClubOfferRowIter_Set(arg0, LifeClubOfferRowList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

#pragma cplusplus on
class VObj45F690_9E4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class VObj45F690_9E8 {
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
    virtual void vf3C(f32, f32);
};
struct Obj45F690 {
    u8 pad0[0x7D2];
    u8 unk7D2;
    u8 pad7D3[0x9E4 - 0x7D3];
    VObj45F690_9E4 *unk9E4;
    VObj45F690_9E8 *unk9E8;
    void *unk9EC;
    u8 unk9F0[0x100];
    void *unkAF0;
    u8 padAF4[0xC];
    f32 unkB00[4];
    s32 unkB10;
};
#pragma force_active on
u32 lbl_1_data_13A880[2] = { 0x400003B4, 0x400002B0 };
u32 lbl_1_data_13A888 = 0x40000070;
#pragma force_active reset
u32 lbl_1_data_13A88C[3] = { 0x40009174, 0x4000922C, 0x40009274 };
u32 lbl_1_data_13A898[3] = { 0x400091BC, 0x4000922C, 0x40009274 };
#pragma force_active on
#pragma explicit_zero_data on
u32 lbl_1_data_13A8A4 = 0;
#pragma explicit_zero_data reset
#pragma force_active reset
u32 lbl_1_data_13A8A8[4] = { 0x40009038, 0x4000903C, 0x40009040, 0x40009044 };
extern "C" {
    void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
#pragma cplusplus reset

struct Obj45F50C {
    u8 pad0[0x490];
    u8 unk490[0x734 - 0x490];
    u8 unk734[0x7A0 - 0x734];
    s32 unk7A0;
    s32 unk7A4;
    s32 unk7A8;
    u8 pad7AC[0x7B0 - 0x7AC];
    void *unk7B0;
    u8 pad7B4[0x7C0 - 0x7B4];
    f32 unk7C0;
    f32 unk7C4;
    u8 pad7C8[0xAF0 - 0x7C8];
    void *unkAF0;
    u8 padAF4[0xB00 - 0xAF4];
    f32 unkB00;
    f32 unkB04;
    u8 padB08[0xB10 - 0xB08];
    s32 unkB10;
    u8 unkB14;
    u8 padB15[0xB18 - 0xB15];
    u8 unkB18[4];
};

#pragma cplusplus on
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
struct ScrollMove {
    virtual void vf08(); virtual void vf0C(ScrollPos, s32); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
extern "C" void Math_SetPoint(void *, f32, f32);
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
#pragma cplusplus reset

extern u32 InsertPanel_IsStepDone(void *);
/* Tells if the offers of the clubs can go away: only when a decision was taken. */
int LifeClubOffersPanel_IsStepDone(void *arg0) {
    if (InsertPanel_IsStepDone(arg0) == 1 && ((LifeClubOffersPanel *)arg0)->unk7D1 != 0) {
        return 1;
    }
    return 0;
}

extern const f32 lbl_1_rodata_2B4C0[1];
#pragma cplusplus on
extern "C" s32 ListCursor_GetRow(void *);
extern "C" s32 ListCursor_GetVisibleRow(void *);
#pragma dont_inline off
/* Starts moving the offers of the clubs towards the chosen one. */
extern "C" void LifeClubOffersPanel_StartScroll(u8 *arg0) {
    s32 row = -(ListCursor_GetRow(&((LifeClubOffersPanel *)arg0)->cursor734) - ListCursor_GetVisibleRow(arg0 + OFFSET_OF(LifeClubOffersPanel, cursor734)));
    s32 pos = (s32)((f32 (*)(void *))Pane_GetY)(&((LifeClubOffersPanel *)arg0)->pane3B0);
    s32 h = ((LifeClubOffersPanel *)arg0)->unk7A8;
    s32 diff = row * h - pos;
    if (__abs(diff) > h) {
        ((LifeClubOffersPanel *)arg0)->unk731 = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    } else {
        ((LifeClubOffersPanel *)arg0)->unk731 = 0;
    }
    ((ScrollMove *)(arg0 + OFFSET_OF(LifeClubOffersPanel, slide)))->vf28();
    ((ScrollMove *)(arg0 + OFFSET_OF(LifeClubOffersPanel, slide)))->vf0C(newScrollPos(lbl_1_rodata_2B4C0[0], (f32)diff), 8);
    ((ScrollMove *)(arg0 + OFFSET_OF(LifeClubOffersPanel, slide)))->vf18(arg0 + OFFSET_OF(LifeClubOffersPanel, pane3B0));
    ((LifeClubOffersPanel *)arg0)->unk730 = 1;
}
#pragma cplusplus reset

extern u32 ListCursor_GetIndex(void *);
extern s32 ListCursor_GetVisibleRow(void *);
extern void CursorFrame_SetSize(void *, f32, f32);
/* Puts the frame over the chosen offer, or over yes or no. */
void LifeClubOffersPanel_PlaceCursor(struct Obj45F50C *self) {
    f32 pos[4] __attribute__((aligned(16)));

    if (self->unkB14 == 0) {
        if (ListCursor_GetIndex(self->unk734) == LifeClubOfferRowList_GetCount((int *)self->unk490)) {
            CursorFrame_FitPictureFromFile(self->unk7B0, FILE_mylife_event_fa, 0x40008F1C, 1);
            SeasonLayout_GetPicturePosition(pos, FILE_mylife_event_fa, 0x4000872C);
            Pane_SetPosXY(self->unk7B0, pos[0], self->unk7A8 + (self->unk7A4 + pos[1]));
        } else {
            CursorFrame_SetSize(self->unk7B0, self->unk7C0, self->unk7C4);
            Pane_SetPosXY(self->unk7B0, self->unk7A0, self->unk7A4 + self->unk7A8 * ListCursor_GetVisibleRow(self->unk734));
        }
    } else {
        Pane_SetPosXY(self->unkAF0, self->unkB00 + self->unkB10 * (s32)ListCursor_GetIndex(self->unkB18), self->unkB04);
    }
}

#pragma cplusplus on
/* Shows the question that asks if he signs with that club, or rejects them all. */
extern "C" void LifeClubOffersPanel_ShowQuestion(Obj45F690 *self) {
    f32 v80[4] __attribute__((aligned(16)));
    f32 v70[4] __attribute__((aligned(16)));
    f32 v60[4] __attribute__((aligned(16)));
    f32 v50[4] __attribute__((aligned(16)));
    f32 v40[4] __attribute__((aligned(16)));
    f32 v30[4] __attribute__((aligned(16)));
    f32 v20[4] __attribute__((aligned(16)));
    f32 v10[4] __attribute__((aligned(16)));

    SurfBuilder_Clear(self->unk9EC);
    if (self->unk7D2 == 0) {
        u8 i;

        self->unk9E4->vf10(1);
        SeasonLayout_GetPicturePosition(v80, FILE_mylife_event_fa, 0x4000901C);
        SeasonLayout_GetPicturePosition(v70, FILE_mylife_event_fa, 0x40009020);
        self->unk9E8->vf3C(v70[0] - v80[0], v70[1] - v80[1]);
        Pane_SetPosXY(self->unk9E8, v80[0], v80[1]);

        for (i = 0; i < 3; i++) {
            if (i == 0) {
                SurfBuilder_AddFromFile(self->unk9EC, FILE_mylife_event_fa, lbl_1_data_13A88C[i]);
            } else {
                SurfBuilder_AddFromFileAtPlace(self->unk9EC, FILE_mylife_event_fa, lbl_1_data_13A88C[i],
                    FILE_mylife_event_fa, lbl_1_data_13A8A8[i - 1]);
            }
        }
        Picture_Load(self->unk9F0, FILE_mylife_event_fa, (s32)SurfBuilder_Build(self->unk9EC, 1));
        SeasonLayout_GetPicturePosition(v20, FILE_mylife_event_fa, 0x40009028);
        Math_CopyVec4_F118(self->unkB00, v20);
        SeasonLayout_GetPicturePosition(v60, FILE_mylife_event_fa, 0x4000902C);
        self->unkB10 = (s32)(v60[0] - self->unkB00[0]);
        Pane_SetPosXY(self->unkAF0, self->unkB00[0], self->unkB00[1]);
    } else {
        u8 i;

        self->unk9E4->vf10(0);
        SeasonLayout_GetPicturePosition(v50, FILE_mylife_event_fa, 0x40009024);
        SeasonLayout_GetPicturePosition(v40, FILE_mylife_event_fa, 0x40009020);
        self->unk9E8->vf3C(v40[0] - v50[0], v40[1] - v50[1]);
        Pane_SetPosXY(self->unk9E8, v50[0], v50[1]);

        for (i = 0; i < 3; i++) {
            if (i == 0) {
                SurfBuilder_AddFromFile(self->unk9EC, FILE_mylife_event_fa, lbl_1_data_13A898[i]);
            } else {
                SurfBuilder_AddFromFileAtPlace(self->unk9EC, FILE_mylife_event_fa, lbl_1_data_13A898[i],
                    FILE_mylife_event_fa, lbl_1_data_13A8A8[i + 1]);
            }
        }
        Picture_Load(self->unk9F0, FILE_mylife_event_fa, (s32)SurfBuilder_Build(self->unk9EC, 1));
        SeasonLayout_GetPicturePosition(v10, FILE_mylife_event_fa, 0x40009030);
        Math_CopyVec4_F118(self->unkB00, v10);
        SeasonLayout_GetPicturePosition(v30, FILE_mylife_event_fa, 0x40009034);
        self->unkB10 = (s32)(v30[0] - self->unkB00[0]);
        Pane_SetPosXY(self->unkAF0, self->unkB00[0], self->unkB00[1]);
    }
}
#pragma cplusplus reset

extern void *lbl_1_data_13A924[];
void *LifeClubOfferRowList_Init(void *);
void *LifeClubOfferRowList_InitBlock(void *);
/* Prepares the first part of the list of rows with the offers of the clubs. */
void *LifeClubOfferRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((LifeClubOfferRowList *)fields)->vtable = (u32)((u8 *)lbl_1_data_13A924);
    ((LifeClubOfferRowList *)fields)->unk4 = 0;
    *(u32 *)&((LifeClubOfferRowList *)fields)->unk8 = 1;
    ((LifeClubOfferRowList *)fields)->unkC = 0;
    LifeClubOfferRowList_InitBlock(((LifeClubOfferRowList *)arg0)->lifeClubOfferRowList);
    return arg0;
}

int LifeClubOfferRowList_Clear(void *);
void *LifeClubOfferRowList_DestroyBlock(void *, s32);
/* Empties the list of rows with the offers of the clubs and deletes it. */
void *LifeClubOfferRowList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LifeClubOfferRowList *)arg0)->vtable = ((u8 *)lbl_1_data_13A924);
        LifeClubOfferRowList_Clear(arg0);
        *(int *)(((char *)((LifeClubOfferRowList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((LifeClubOfferRowList *)arg0)->unk18) = 0;
        LifeClubOfferRowList_DestroyBlock(((LifeClubOfferRowList *)arg0)->lifeClubOfferRowList, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of rows with the offers of the clubs. */
int LifeClubOfferRowList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeClubOfferRowList_AddBlock(arg0);
    }
    return 1;
}

/* Finds where one entry of the list of rows with the offers of the clubs is kept. */
void *LifeClubOfferRowList_FindEntry(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    char *node = (void *)((LifeClubOfferRowList *)arg0)->lifeClubOfferRowList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (void *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of rows with the offers of the clubs has. */
int LifeClubOfferRowList_ReadCount(int* arg0) { return (int)((LifeClubOfferRowList *)arg0)->unk4; }

#pragma cplusplus on
/* Empties the list of rows with the offers of the clubs. */
extern "C" int LifeClubOfferRowList_Clear(void *arg0) {
    VObj45D900 *p;
    *(s32 *)(((char *)((LifeClubOfferRowList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((LifeClubOfferRowList *)arg0)->unk18) = 0;
    p = ((VObj45D900 *)((LifeClubOfferRowList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((LifeClubOfferRowList *)arg0)->unk18 = ((LifeClubOfferRowList *)arg0)->lifeClubOfferRowList;
    ((LifeClubOfferRowList *)arg0)->unk14 = ((LifeClubOfferRowList *)arg0)->lifeClubOfferRowList;
    ((LifeClubOfferRowList *)arg0)->unk4 = 0;
    *(s32 *)&((LifeClubOfferRowList *)arg0)->unk8 = 1;
    ((LifeClubOfferRowList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Makes room for more entries in the list of rows with the offers of the clubs. */
int LifeClubOfferRowList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeClubOfferRowList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((LifeClubOfferRowList *)node)->unk8 = ((LifeClubOfferRowList *)arg0)->unk18;
    ((LifeClubOfferRowList *)node)->unk4 = ((LifeClubOfferRowList *)arg0)->lifeClubOfferRowList;
    *(void **)((char *)((LifeClubOfferRowList *)arg0)->unk18 + 4) = node;
    ((LifeClubOfferRowList *)arg0)->unk18 = node;
    *(s32 *)&((LifeClubOfferRowList *)arg0)->unk8 += 1;
    ((LifeClubOfferRowList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_13A930[];
#pragma dont_inline on
/* Prepares a new part of the list of rows with the offers of the clubs. */
void *LifeClubOfferRowList_InitBlock(void *arg0) {
    ((LifeClubOfferRowList *)arg0)->vtable = ((u32 *)lbl_1_data_13A930);
    *(s32 *)&((LifeClubOfferRowList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((LifeClubOfferRowList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Deletes one part of the list of rows with the offers of the clubs and the parts after it. */
extern "C" void *LifeClubOfferRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj45DA80 *p;
        ((LifeClubOfferRowList *)arg0)->vtable = ((u32 *)lbl_1_data_13A930);
        p = *(VObj45DA80 **)((u8 *)&((LifeClubOfferRowList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(VObj45DA80 **)((u8 *)&((LifeClubOfferRowList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern u8 gLifeDayFlags[36];
/* Gives the marks of the special things that happened to the MLB Life player lately. */
u8 *LifeDay_GetFlags(void) {
    extern u8 gLifeDayFlags[36];
    return gLifeDayFlags;
}

extern void LifeClubOfferRowList_Destroy(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(u8 *);
extern void fn_1_5E2AC4(void);
extern void TalkPanel_StepEnter(void *);
extern void TalkPanel_TurnPage(void *);
void *lbl_1_data_13A8B8[24] = {
    0, 0, (void *)LifeClubOffersPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeClubOffersPanel_Update, (void *)LifeClubOffersPanel_Finish, (void *)LifeClubOffersPanel_Build,
    (void *)LifeClubOffersPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)LifeClubOffersPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4,
    (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen,
    (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_13A918[3] = { 0, 0, (void *)LifeClubOfferRowList_Destroy };
void *lbl_1_data_13A924[3] = { 0, 0, (void *)LifeClubOfferRowList_DestroyBase };
void *lbl_1_data_13A930[6] = { 0, 0, (void *)LifeClubOfferRowList_DestroyBlock, 0, (void *)0x25640000, 0 };
