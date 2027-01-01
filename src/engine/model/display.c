/* Functions from 0x80055620 to 0x8005B210, found by decomp-toolkit. */
#include "common.h"
#include "engine/gfx/gfx.h"
#include "engine/types.h"
#include "engine/system/engine.h"
#include "engine/sound/sound_director.h"
#include "engine/system/frame_heap.h"
#include "engine/system/tex_set.h"
#include "engine/gfx/render_state.h"
#include "engine/model/types.h"

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma push
#pragma cplusplus on

extern "C" {
}

#pragma pop

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma function_align 4
#pragma opt_common_subs off
/* numbers i and j (i < j) of a packed list of 16 bit values: runs that share the high byte, repeated values or plain ones */

#pragma pop

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
/* mixes the matrices of several bones into matrix `index`; returns the influences that follow */

#pragma pop

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
/* the same, taking each bone back to its rest position first (matrix * inverse) */

#pragma pop

#pragma push
#pragma inline_depth(1)
#pragma use_lmw_stmw on
/* matrices of a bone and its children: world matrix times the rest matrix (bones marked as fixed keep the parent's) */

#pragma pop

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma function_align 4
#pragma function_align reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset


extern s32 HomeMenu_Get(void);
extern void HomeMenu_DrawThunk(void);
extern int lbl_8031AEF8;
u8 gDrawListEnabled = 1;
s32 Display_DrawFrame(char *arg0) {
    int r31;
    DrawList_Clear();
    if (((Display *)arg0)->node.visible) {
        ((struct NodeMethods *)&((Display *)arg0)->node)->draw();
    }
    r31 = ((int (*)(GfxState *))Gfx_IsFrameLate)(Engine_GetGraphics());
    if (Gfx_GetFrameMode(Engine_GetGraphics()) == 1) {
        if (lbl_8031AEF8 >= 1) {
            lbl_8031AEF8 = 0;
            fn_80046854(Engine_GetGraphics());
        } else {
            lbl_8031AEF8 += 1;
        }
    }
    if (r31 != 0) {
        Gfx_ClearFrameLate(Engine_GetGraphics());
        FrameHeap_Swap();
        Gfx_GetTextures(Engine_GetGraphics());
        TexSet_InvalidateAll();
        Gfx_WaitRetrace(Engine_GetGraphics());
        Gfx_UpdateRetraceCount(Engine_GetGraphics());
        return 0;
    }
    Gfx_ResetState(Engine_GetGraphics());
    if (gDrawListEnabled != 0) {
        DrawList_Draw();
    }
    HomeMenu_Get();
    HomeMenu_DrawThunk();
    RenderState_Use(0);
    FrameHeap_Swap();
    Gfx_CheckFrameLate(Engine_GetGraphics());
    Gfx_FinishDrawing(Engine_GetGraphics());
    Gfx_EndFrame(Engine_GetGraphics());
    return 1;
}

u8 gHomeMenuBlockedIcon[6336] = {
#include "assets/gHomeMenuBlockedIcon.inc"
};
int lbl_8031AEF8;
