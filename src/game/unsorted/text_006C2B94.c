/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "game/types.h"
#include "unk8003E330.h"
#include "game/ui/page_scroll_list.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
#pragma cplusplus on
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */

void SeasonRegisterPanel_Destroy(u8 *arg0);
void fn_1_6C2B94(u8 *arg0) {
    SeasonRegisterPanel_Destroy(arg0 - 0x2938);
}
