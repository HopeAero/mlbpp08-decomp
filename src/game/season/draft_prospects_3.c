/* Functions from 0x005E4200 to 0x005E5DE0 of ovl_main. */
#include "common.h"

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
extern s32 Season_GetCalendar(void);
extern void *TalkLog_Get(void);
#pragma cplusplus on
struct Obj5DAE4C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void *vf174();
    virtual void *vf178(); virtual void *vf17C(); virtual void *vf180(); virtual void vf184();
    virtual void vf188(); virtual void vf18C(); virtual void vf190(); virtual void vf194();
    virtual void vf198(); virtual s32 vf19C(); virtual void vf1A0();
    char pad4[0x2B94]; void *m2B98; void *m2B9C; void *m2BA0; void *m2BA4; s32 m2BA8; void *m2BAC; void *m2BB0; void *m2BB4;
};
typedef void (Obj5DAE4C::*Obj5DAE4CFn)();
#pragma cplusplus reset
extern void *Script_GetWindow(void);
#pragma cplusplus on
class Cls5E53C8 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(s32); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160();
};
#pragma cplusplus reset
extern s32 Script_GetArg(void *, s32);
extern void Sound_PlayMusic(void *, s32, s32);
extern void TextWindow_SetWaiting(void *, int);
extern void TextWindow_SetSpeed(void *, int);
extern void TextWindow_SetWaitMarkEnabled(void *, int);
extern void Script_SkipCommand(void *);
extern void Script_SetWaiting(void *, int);
#pragma cplusplus on
class Cls5E54C4 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(s32, s32); virtual void vfF4(s32, s32);
    virtual void vfF8(s32, s32); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(s32, s32); virtual void vf114(s32, s32); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(s32); virtual void vf13C(s32, s32);
};
#pragma cplusplus reset
extern void Script_StartTimer(void *, f32);
typedef struct { u16 v[49]; } Tbl5E4B94;
extern const Tbl5E4B94 lbl_1_rodata_3D838;
#pragma cplusplus on
class VObj5E4C78 {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj5E50D0 {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(f32, void *); virtual void vf124(f32, void *);
};
#pragma cplusplus reset
extern u8 lbl_1_bss_206C0[];
extern void Script_SetWaiting(void *, int);
typedef struct { u16 v[3]; } Tbl5E4C14;
extern const Tbl5E4C14 lbl_1_rodata_3D89C;
extern s32 TextWindow_GetState(void);
extern s32 Script_GetCommand(void *);
extern void Script_Advance(void *, int);
/* a command of the script: the function that does it, the one that tells whether it is over, and how many values it takes */
typedef struct ScriptMethod {
    s32 delta;
    s32 index;
    void *func;
} ScriptMethod;
typedef struct ScriptCommand {
    ScriptMethod run;
    ScriptMethod isDone;
    s32 valueCount;
    u8 unk1C;
    s32 id;
} ScriptCommand;
extern ScriptCommand gScriptCommands[];
extern void Script_ReadCommand(void *);
void Script_SkipCommand(void *arg0);
extern void Script_Update(void);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Fade_SetOpacity(f32);
extern void fn_1_5E69E0(void *);
#pragma cplusplus on
extern "C" void Season_SetToday(s32);
#pragma cplusplus reset
#pragma cplusplus on
class Cls5E4670 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual int vf14C(); virtual int vf150(); virtual int vf154();
};
class Cls5E4600 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
          virtual void vf158(); virtual int vf15C(); virtual void vf160(); virtual void vf164();
};
class Cls5E4ECC { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(s32);
    virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12C(s32); virtual void vf130();
};
class Cls5E4CC0 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(s32); virtual void vf100(); virtual void vf104(s32); virtual void vf108(); virtual void vf10C(s32);
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(s32); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16C();
    virtual s32 vf170(s32);
};
extern "C" s32 SpeechFiles_AreLoaded(void *);
extern "C" void SpeechFiles_Request(void *, s32);
extern "C" void SpeechFiles_FreeOldest(void *);
extern "C" void Script_Destroy(void *, s32);
extern "C" void CardEntryList_Destroy(void *, s32);
extern "C" void ListCursor_Destroy(void *, s32);
class Cls5E4A04 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38();
};
#pragma cplusplus reset

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
extern void Memory_Delete(void *);

extern void Memory_Delete(void *);
extern void *Season_GetUserTeam(void);
#pragma cplusplus on
class Obj5D3D7C;
typedef void (Obj5D3D7C::*Obj5D3D7CFn)();
class Obj5D3D7C {
public:
    char pad[0x38];
    Obj5D3D7CFn pmf;
    char pad2[0x16C - 0x38 - 12];
    char sub[4];
};
#pragma cplusplus reset

#pragma cplusplus on
class Obj5D644C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void *vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual u32 *vf30();
    virtual void vf34();
    virtual u32 *vf38();
};
extern "C" s32 Script_GetBankText(void *, s32);
class Obj5D64D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual u32 *vf30(s32);
    virtual u32 *vf34();
    virtual u32 *vf38();
};
#pragma cplusplus reset


extern void Memory_Delete(void *);
#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma opt_propagation off
#pragma opt_propagation reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling off


#pragma scheduling reset

#pragma dont_inline on


#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma dont_inline reset


/* Free-agent market: every player of every team who becomes a free agent
   this winter (Contract_WillBeFreeAgent with 0 years) gets a market row with his
   requested salary and a CPU contract length (Contract_PickYears). */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset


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


#pragma inline_depth(0)

#pragma inline_depth(1000)


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset


#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on
#pragma scheduling 7400

#pragma use_lmw_stmw reset
#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


int Random_GetBelow();
#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset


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


#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma dont_inline on
/* Is day `arg1` inside the tramo {first, last} (days of the year, gSeasonPeriods)? A tramo with
 * first >= last wraps the new year: first..Dec 31 and Jan 1..last. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma cplusplus reset


#pragma use_lmw_stmw reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


s32 Season_GetCalendar(void);

#pragma optimize_for_size on
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

s32 Season_GetCalendar(void);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size off
#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(1000)
#pragma cplusplus reset
#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset


extern s32 Input_IsAcceptPressed(s32);
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off


#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


s32 Fade_SetColorVector(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern s32 Input_IsAcceptPressed(s32);


#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


extern s32 Input_IsAcceptPressed(s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma cplusplus on
struct Obj5DECAC {
    char pad[0x2ba4];
    void (Obj5DECAC::*pmf)();
};
typedef void (Obj5DECAC::*Obj5DECAC_PMF)();
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


/* The screen SkipDaysMenu_Build builds: its virtual slots from 0xF0 on. */


#pragma cplusplus on
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
class Cls5E00F0 {
public:
    void SkipDaysMenu_StepFinish();
    void SkipDaysMenu_StepBegin();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual s32 q104();
    virtual s32 q108();
    virtual s32 q10C();
};
typedef void (Cls5E00F0::*Fn5E00F0)();
extern "C" {
s32 Season_GetCalendar(void);
}


#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma cplusplus reset


#pragma optimize_for_size off


#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma optimization_level 4
#define CAP(x) ((x) + 3 > 7 ? 7 : (x) + 3)
#pragma optimization_level reset


#pragma function_align 4
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma function_align reset

extern int ScriptCmp_Equal(void *arg0);
extern int ScriptCmp_NotEqual(void *arg0);
extern int ScriptCmp_Greater(void *arg0);
extern int ScriptCmp_Less(void *arg0);
extern s32 ScriptCmp_GreaterEqual(u8 *arg0);
extern s32 ScriptCmp_LessEqual(u8 *arg0);


#pragma function_align 4
#pragma function_align reset


#pragma scheduling off


#pragma scheduling reset
#pragma scheduling off

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset
#pragma scheduling on
#pragma scheduling reset
#pragma cplusplus on
#pragma scheduling on
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
class Obj5E2E7C {
public:
    u8 pad0[0x5c];
    int state;
};
typedef void (Obj5E2E7C::*Obj5E2E7CFn)();


#pragma cplusplus reset


#pragma dont_inline on


#pragma scheduling off

#pragma scheduling reset


#pragma cplusplus on

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset


 


extern void Memory_Delete();

#pragma dont_inline off

#pragma dont_inline reset


#pragma dont_inline off

#pragma dont_inline reset


void ScriptCmd_GetRun(fn_1_1B812C_vec *arg0, fn_1_1B812C_vec *arg1);

void ScriptCmd_GetCheck(fn_1_1B812C_vec *arg0, void *arg1);

 int ScriptCmd_GetArgCount(void *p);


void ScriptCompare_GetTest(fn_1_1B812C_vec *arg0, fn_1_1B812C_vec *arg1);

extern void *Script_Create(void *);
extern void CardEntryList_Create(void *);
extern void ListCursor_Create(void *);
extern void *lbl_1_data_1527F0[];
extern void *lbl_1_data_152790[];
void *SpeechWindow_Create(void *arg0) {
    Script_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1527F0);
    *(s32 *)((u8 *)arg0 + 0x64) = 0;
    *(s32 *)((u8 *)arg0 + 0x68) = 0;
    CardEntryList_Create((u8 *)arg0 + 0x6C);
    ListCursor_Create((u8 *)arg0 + 0x18C);
    *(s32 *)((u8 *)arg0 + 0x1F8) = 0;
    *(s32 *)((u8 *)arg0 + 0x1FC) = 0;
    *(s32 *)((u8 *)arg0 + 0x200) = 0;
    *(s32 *)((u8 *)arg0 + 0x204) = 0;
    *(s32 *)((u8 *)arg0 + 0x208) = 0;
    *(s32 *)((u8 *)arg0 + 0x20C) = 0;
    return arg0;
}

void *SpeechWindow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x18C, -1);
        CardEntryList_Destroy((u8 *)arg0 + 0x6C, -1);
        Script_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void Script_Update(void);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Fade_SetOpacity(f32);
extern void fn_1_5E69E0(void *);
extern void fn_1_5E6984(void *);
extern void *SpeechFiles_New(void *);
void SpeechWindow_Build(void *arg0) {
    fn_1_5E6984(arg0);
    M2C_FIELD(arg0, void **, 0x68) = SpeechFiles_New(arg0);
}

void SpeechWindow_Update(void) {
    Script_Update();
}


void SpeechWindow_End(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Fade_SetColorVector(Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, 1.0f));
    Fade_SetOpacity(0.0f);
    fn_1_5E69E0(arg0);
}

#pragma cplusplus on
struct Cls5E44BC {};
typedef void (Cls5E44BC::*Pm5E44BC)();
/* the script interpreter: gScriptCommands has one entry per command */
struct Script5E4A70 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual s32 vf34();
    u8 pad4[0x208 - 4];
    s32 unk208;
};
typedef void (Script5E4A70::*ScriptRun5E4A70)();
typedef s32 (Script5E4A70::*ScriptDone5E4A70)();
struct ScriptCmd5E4A70 {
    ScriptRun5E4A70 run;
    ScriptDone5E4A70 done;
    s32 argCount;
    u8 unk1C;
    s32 id;
};
/* Gives one of the texts of the dialogue being played. */
extern "C" s32 Script_GetText(Obj5D644C *arg0, s32 arg1) {
    return Script_GetBankText(arg0->vf20(), arg1);
}

extern "C" void Script_SkipUntil(void *arg0, u32 arg1, u32 arg2) {
    while (arg1 != Script_GetArg(arg0, 0) && arg2 != Script_GetArg(arg0, 0)) {
        Script_SkipCommand(arg0);
    }
}

void Script_SkipCommand(void *arg0) {
    Script_ReadCommand(arg0);
    Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
}

extern void Script_ReadCommand(void *);
extern "C" void ScriptCmd_GetRun(fn_1_1B812C_vec *, fn_1_1B812C_vec *);
extern "C" void fn_1_5E44A8(u8 *arg0) {
    (*(Cls5E53C8 **)(arg0 + 0x64))->vf144();
}

extern "C" void Script_RunCommand(void *arg0) {
    Pm5E44BC pm;
    s32 id = Script_GetCommand(arg0);
    ((void (*)(void *, void *, s32))ScriptCmd_GetRun)(&pm, &gScriptCommands[id], id);
    (((Cls5E44BC *)arg0)->*pm)();
}

extern "C" void Script_NextCommand(void *arg0) {
    int idx = Script_GetCommand(arg0);
    int v = ScriptCmd_GetArgCount(&gScriptCommands[idx]) + 1;
    Script_Advance(arg0, v);
}

extern "C" s32 fn_1_5E4560(void) {
    Script_GetWindow();
    return TextWindow_GetState() == 3;
}

#pragma cplusplus reset

int ScriptCmd_IsFadeOver(void) {
    return !Fade_IsRunning();
}

extern void Script_IsTimerOver();
extern void *Script_GetWindow();
extern s32 TextWindow_GetState(void);
void ScriptCmd_IsWaitOver(void) { Script_IsTimerOver(); }

s32 ScriptCmd_IsAcceptPressed(void) {
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x21A4);
        return 1;
    }
    return 0;
}

int fn_1_5E4664(void) { return 1; }

void fn_1_5E466C(void) {
}

#pragma cplusplus on
extern "C" s32 ScriptCmd_WaitInsert(u8 *arg0) {
    extern s32 fn_1_7A70C(void);
    s32 done;
    if ((*(Cls5E4670 **)(arg0 + 0x64))->vf14C() == 0) {
        return 0;
    }
    done = 0;
    if ((*(Cls5E4670 **)(arg0 + 0x64))->vf154() == 0) {
        done = 1;
    } else {
        TextWindow_SetWaiting(((void *(*)(void *))Script_GetWindow)(arg0), 1);
        if (Input_IsAcceptPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x21A4);
            done = 1;
        } else if (((Script5E4A70 *)arg0)->vf34() && fn_1_7A70C()) {
            Sound_PlayEffect(Engine_GetSound(), 0x21A4);
            done = 1;
        }
    }
    if (done) {
        if ((*(Cls5E4670 **)(arg0 + 0x64))->vf150() != 0) {
            (*(Cls5E4670 **)(arg0 + 0x64))->vf134();
            return 0;
        }
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

s32 fn_1_5E47A4(void) { return 0; }

#pragma cplusplus on
extern "C" s32 ScriptCmd_IsCallOver(u8 *arg0) {
    if ((*(Cls5E4600 **)(arg0 + 0x64))->vf15C() == 0) {
        return 0;
    }
    (*(Cls5E4600 **)(arg0 + 0x64))->vf158();
    return 1;
}
#pragma cplusplus reset

s32 fn_1_5E47AC(void) { return 0; }

s32 fn_1_5E47B4(void) { return 0; }

void fn_1_5E47BC(void) {
}

#pragma cplusplus on
extern "C" void ScriptCmd_IsInsertIdle(u8 *arg0) {
    (*(Cls5E4600 **)(arg0 + 0x64))->vf14C();
}

extern "C" s32 ScriptCmd_IsPlaceLoaded(u8 *arg0) {
    if (SpeechFiles_AreLoaded(*(void **)(arg0 + 0x68)) == 0) {
        return 0;
    }
    (*(Cls5E4CC0 **)(arg0 + 0x64))->vf10C(Script_GetArg(arg0, 1));
    SpeechFiles_FreeOldest(*(void **)(arg0 + 0x68));
    return 1;
}

extern "C" s32 TextWindow_SetChoiceRow(...);
extern "C" s32 ListCursor_GetIndex(...);
extern "C" s32 CardEntryList_Clear(...);
#pragma cplusplus reset
#pragma dont_inline on
s32 ScriptCmd_UpdateChoice(u8 *self) {
    s32 ListCursor_MoveDown();
    s32 ListCursor_MoveUp();
    s32 TalkLog_IsVisible();
    s32 Input_IsRepeating();
    s32 TextWindow_ShowChoiceBar();
    void ScriptChoiceList_GetJump(void *arg0);
    void Script_Jump(void *, s32);
    if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        s32 x;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((void (*)(void *, s32))Script_Jump)(self, *((s32 *(*)(void *, s32))ScriptChoiceList_GetJump)(self + 0x6C, ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x18C)));
        ((void (*)(void *, s32))TextWindow_SetSpeed)(((void *(*)(void *))Script_GetWindow)(self), 0);
        ((void (*)(void *, s32))TextWindow_SetWaitMarkEnabled)(((void *(*)(void *))Script_GetWindow)(self), 1);
        ((void (*)(void *, s32))TextWindow_ShowChoiceBar)(((void *(*)(void *))Script_GetWindow)(self), 0);
        x = *(s32 *)(self + 0x20C);
        if (x > 0) {
            x = x - 1;
            *(s32 *)(self + 0x20C) = x > 0 ? x : 0;
        }
        ((void (*)(void *))CardEntryList_Clear)(self + 0x6C);
        return 1;
    }
    if (((s32 (*)(s32, s32))Input_IsRepeating)(0, 0)) {
        if (((void *(*)(void))TalkLog_Get)() && ((s32 (*)(void *))TalkLog_IsVisible)(((void *(*)(void))TalkLog_Get)())) return 0;
        if (((s32 (*)(void *))ListCursor_MoveUp)(self + 0x18C)) {
            u8 v;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            v = ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x18C);
            ((void (*)(void *, s32))TextWindow_SetChoiceRow)(((void *(*)(void *))Script_GetWindow)(self), v);
        }
    } else if (((s32 (*)(s32, s32))Input_IsRepeating)(0, 1)) {
        if (((void *(*)(void))TalkLog_Get)() && ((s32 (*)(void *))TalkLog_IsVisible)(((void *(*)(void))TalkLog_Get)())) return 0;
        if (((s32 (*)(void *))ListCursor_MoveDown)(self + 0x18C)) {
            u8 v;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            v = ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x18C);
            ((void (*)(void *, s32))TextWindow_SetChoiceRow)(((void *(*)(void *))Script_GetWindow)(self), v);
        }
    }
    return 0;
}
#pragma dont_inline reset

extern void ScriptChoiceList_At(void *);
void ScriptChoiceList_GetJump(void *arg0) {
    ScriptChoiceList_At(arg0);
}
#pragma cplusplus on

extern "C" int fn_1_5E4A04(Cls5E4A04 *arg0) {
    return arg0->vf38() == 0;
}

extern "C" void fn_1_5E4A38(u8 *arg0) {
    (*(Cls5E4600 **)(arg0 + 0x64))->vf164();
}

#pragma cplusplus reset

s32 fn_1_5E4A4C(void) { return 0; }

#pragma cplusplus on
extern "C" void fn_1_5E4A54(u8 *arg0) {
    (*(Cls5E4600 **)(arg0 + 0x64))->vf140();
}
#pragma cplusplus reset

s32 ScriptCmd_NoCheck(void) { return 0; }

#pragma cplusplus on
extern "C" s32 Input_IsLogPressed(void);
extern "C" s32 Input_IsLogHeld(void);
extern "C" s32 fn_1_7A70C(void);
#pragma dont_inline off
/* runs the current command's check; when it's done, steps past the command and its arguments */
extern "C" void Script_UpdateCommand(Script5E4A70 *arg0) {
    s32 done;
    s32 id;
    if (Input_IsLogPressed() || Input_IsLogHeld()) {
        return;
    }
    arg0->unk208 = 1;
    id = Script_GetCommand(arg0);
    done = (arg0->*((ScriptDone5E4A70 (*)(void *, s32))ScriptCmd_GetCheck)(&((ScriptCmd5E4A70 *)gScriptCommands)[id], id))();
    if (arg0->vf34() && fn_1_7A70C() && ((ScriptCmd5E4A70 *)gScriptCommands)[Script_GetCommand(arg0)].unk1C) {
        done = 1;
    }
    if (done) {
        Script_Advance(arg0, arg0->unk208 + ScriptCmd_GetArgCount(&((ScriptCmd5E4A70 *)gScriptCommands)[Script_GetCommand(arg0)]));
        Script_SetWaiting(arg0, 0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_5E4B90(void) {
}

#pragma push
#pragma optimize_for_size on
#pragma opt_propagation off
#pragma scheduling 7450
void ScriptCmd_PlaySound(void *arg0) {
    s32 idx = Script_GetArg(arg0, 1);
    u16 tbl[49];
    const u16 *s;
    u16 *d;
    s32 i;
    for (i = 24, d = tbl - 1, s = (const u16 *)&lbl_1_rodata_3D838 - 1; i > 0; i--) {
        u16 a = s[1];
        u16 b = *(s += 2);
        d[1] = a;
        *(d += 2) = b;
    }
    d[1] = s[1];
    if (idx < 0x31) {
        Sound_PlayEffect(Engine_GetSound(), tbl[idx]);
    }
}
#pragma scheduling reset
#pragma pop
void ScriptCmd_PlayMusic(void *arg0) {
    s32 idx = Script_GetArg(arg0, 1);
    u16 tbl[3];
    u16 *src = (u16 *)lbl_1_rodata_3D89C.v;
    tbl[0] = *src++;
    tbl[1] = *src++;
    tbl[2] = *src;
    Sound_PlayMusic(Engine_GetSound(), tbl[idx], 0);
}

void fn_1_5E4E94(void) {
}

void fn_1_5E4E98(void) {
}

#pragma cplusplus on
extern "C" void fn_1_5E4E9C(void *arg0) {
    ((Cls5E4A04 *)Script_GetWindow())->vf1C();
}

#pragma cplusplus on
extern "C" void fn_1_5E4ECC(u8 *arg0) {
    (*(Cls5E4ECC **)(arg0 + 0x64))->vf118(Script_GetArg(arg0, 1));
}

extern "C" void fn_1_5E4F14(u8 *arg0) {
    (*(Cls5E4CC0 **)(arg0 + 0x64))->vf11C(Script_GetArg(arg0, 1));
}

extern "C" void fn_1_5E4F5C(u8 *arg0) {
    s32 a = Script_GetArg(arg0, 1);
    s32 b = Script_GetArg(arg0, 2);
    (*(Cls5E54C4 **)(arg0 + 0x64))->vf110(a, b);
}

extern "C" void fn_1_5E4FC0(u8 *arg0) {
    s32 a = Script_GetArg(arg0, 1);
    s32 b = Script_GetArg(arg0, 2);
    (*(Cls5E54C4 **)(arg0 + 0x64))->vf114(a, b);
}
const Tbl5E4B94 lbl_1_rodata_3D838 = { {
    8604, 8605, 8606, 8607, 8608, 8611, 8612, 8613, 8630, 8685, 8716, 8683, 8684, 8707, 8691, 8703, 8708, 8709,
    8715, 8710, 8686, 8717, 8718, 8692, 8693, 8694, 8695, 8705, 8706, 8697, 8698, 8699, 8702, 8701, 8700, 8689,
    8681, 8696, 8719, 8690, 8711, 8712, 8682, 8720, 8713, 8714, 8687, 8688, 8704
} };
const Tbl5E4C14 lbl_1_rodata_3D89C = { { 15393, 15374, 15385 } };


extern "C" void ScriptCmd_FadeOut(u8 *arg0) {
    s32 a = Script_GetArg(arg0, 1);
    s32 b = Script_GetArg(arg0, 2);
    (*(VObj5E50D0 **)(arg0 + 0x64))->vf124((f32)a / 10.0f, lbl_1_bss_206C0 + b * 16);
    Script_SetWaiting(arg0, 1);
}
#pragma cplusplus reset
#pragma cplusplus reset

void fn_1_5E50CC(void) {
}

#pragma cplusplus on
extern "C" void ScriptCmd_FadeIn(u8 *arg0) {
    s32 a = Script_GetArg(arg0, 1);
    s32 b = Script_GetArg(arg0, 2);
    (*(VObj5E50D0 **)(arg0 + 0x64))->vf120((f32)a / 10.0f, lbl_1_bss_206C0 + b * 16);
    Script_SetWaiting(arg0, 1);
}
#pragma cplusplus reset

void fn_1_5E5178(void) {
}

#pragma cplusplus reset

extern void Script_ShowLine(void *, int);
void fn_1_5E517C(void *arg0) {
    Script_ShowLine(arg0, 1);
}

void ScriptCmd_ShowLine(void *arg0) {
    Script_ShowLine(arg0, 0);
}

#pragma cplusplus on
extern "C" void TextWindow_SetText(void *, s32, s32, s32, s32);
extern "C" void Script_ShowLine(void *arg0, int arg1) {
    if (arg1 != 0) {
        ((Cls5E4A04 *)Script_GetWindow(arg0))->vf1C();
    }
    s32 a = Script_GetArg(arg0, 1);
    s32 b = Script_GetArg(arg0, 2);
    (*(Cls5E4CC0 **)((u8 *)arg0 + 0x64))->vfFC(a);
    (*(Cls5E4CC0 **)((u8 *)arg0 + 0x64))->vf104(a);
    b = Script_GetText((Obj5D644C *)arg0, b);
    TextWindow_SetText(Script_GetWindow(arg0), b, a, 1, 0);
    Script_SetWaiting(arg0, 1);
}
#pragma cplusplus reset

void ScriptCmd_Wait(u8 *arg0) {
    Script_StartTimer(arg0, (f32)(u32)Script_GetArg(arg0, 1) / 10.0f);
    Script_SetWaiting(arg0, 1);
}

void ScriptCmd_WaitChoice(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x20C) == 0) {
        Script_Advance(arg0, 1);
    } else {
        Script_SetWaiting(arg0, 1);
    }
}

void ScriptCmd_WaitAccept(void *arg0) {
    extern void *Script_GetWindow();
    Script_SetWaiting(arg0, 1);
    TextWindow_SetWaiting(Script_GetWindow(arg0), 1);
}

extern void Script_SetWaiting(void *, int);
void ScriptCmd_Yield(void *arg0) {
    Script_SetWaiting(arg0, 1);
}

extern void Script_SetWaiting(void *, int);
void ScriptCmd_Yield_5E5338(void *arg0) {
    Script_SetWaiting(arg0, 1);
}

#pragma cplusplus on
extern "C" void fn_1_5E5340(u8 *arg0) {
    (*(Cls5E53C8 **)(arg0 + 0x64))->vf160();
    Script_SetWaiting(arg0, 1);
}
#pragma cplusplus reset
extern void Script_Jump(void *, s32);
void ScriptCmd_End(void) {}

void ScriptCmd_Jump(void *arg0) {
    Script_Jump(arg0, Script_GetArg(arg0, 1));
}

#pragma cplusplus on
extern "C" void ScriptCmd_StartCall(u8 *arg0) {
    (*(Cls5E53C8 **)(arg0 + 0x64))->vf128(Script_GetArg(arg0, 1));
    Script_SetWaiting(arg0, 1);
}
#pragma cplusplus reset
void fn_1_5E541C(void) {}

#pragma cplusplus on
extern "C" void ScriptCmd_PushInsert(u8 *arg0) {
    (*(Cls5E4ECC **)(arg0 + 0x64))->vf12C(Script_GetArg(arg0, 1));
    Script_SetWaiting(arg0, 1);
}
#pragma cplusplus reset

void fn_1_5E5474(void) {}

#pragma cplusplus on
extern "C" void ScriptCmd_CloseInsert(u8 *arg0) {
    (*(Cls5E4ECC **)(arg0 + 0x64))->vf130();
    Script_SetWaiting(arg0, 1);
}
#pragma cplusplus reset

void fn_1_5E54C0(void) {
}

#pragma cplusplus on
extern "C" void fn_1_5E54C4(u8 *arg0) {
    s32 a = Script_GetArg(arg0, 1);
    s32 b = Script_GetArg(arg0, 2);
    (*(Cls5E54C4 **)(arg0 + 0x64))->vf13C(a, b);
    Script_SetWaiting(arg0, 1);
}
#pragma cplusplus reset

void ScriptCmd_BeginChoice(u8 *arg0) {
    *(s32 *)(arg0 + 0x20c) += 1;
    TextWindow_SetSpeed(Script_GetWindow(arg0), 4);
    TextWindow_SetWaitMarkEnabled(Script_GetWindow(arg0), 0);
    fn_1_5E4E9C(arg0);
    Script_SkipCommand(arg0);
}

typedef struct { s32 v[2]; } Tbl5E57A0;
extern const Tbl5E57A0 lbl_1_rodata_3D8B8;
extern void Script_SetCalling(void *, int);
extern void Script_SetLeaving(void *, int);
#pragma cplusplus on
class Cls5E57A0 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16C(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 ListCursor_SetIndex(...);
extern "C" s32 ListCursor_SetColumns(...);
extern "C" s32 ListCursor_SetCount(...);
extern "C" s32 ListCursor_SetOrientation(...);
extern "C" s32 fn_1_5E6D10(...);
extern "C" s32 CardEntryList_Add(...);
extern "C" s32 Script_GetPosition(...);
struct O5E5594 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); };
#pragma dont_inline on
extern "C" void ScriptCmd_AddChoice(u8 *self) {
    if (((s32 (*)(void *))TextWindow_GetState)(((void *(*)(void *))Script_GetWindow)(self)) == 1) return;
    if (*(s32 *)(self + 0x20C) == 0) {
        while (((u32 (*)(void *, s32))Script_GetArg)(self, 0) != 0x23) {
            ((void (*)(void *))Script_ReadCommand)(self);
            ((void (*)(void *, s32))Script_Advance)(self, ((s32 (*)(void *))ScriptCmd_GetArgCount)(&gScriptCommands[((s32 (*)(void *))Script_GetCommand)(self)]) + 1);
        }
    } else {
        s32 x;
        s32 v;
        if (*(s32 *)(self + 0x1F8) == 0) ((void (*)(void *))CardEntryList_Clear)(self + 0x6C);
        *(s32 *)(self + 0x1F8) = *(s32 *)(self + 0x1F8) + 1;
        x = ((s32 (*)(void *))Script_GetPosition)(self);
        ((void (*)(void *, s32 *))CardEntryList_Add)(self + 0x6C, &x);
        v = ((s32 (*)(void *, s32))Script_GetText)(self, ((s32 (*)(void *, s32))Script_GetArg)(self, 1));
        ((void (*)(void *, s32, s32, s32, s32))TextWindow_SetText)(((void *(*)(void *))Script_GetWindow)(self), v, 0x1F, 1, 0);
        ((void (*)(void *))Script_SkipCommand)(self);
        ((void (*)(void *, s32, s32))Script_SkipUntil)(self, 0x24, 0x23);
        if (((u32 (*)(void *, s32))Script_GetArg)(self, 0) != 0x23) {
            ((void (*)(void *, s32))fn_1_5E6D10)(self, 1);
        } else {
            u8 n;
            ((void (*)(void *, s32))fn_1_5E6D10)(self, 0);
            ((void (*)(void *, s32))ListCursor_SetOrientation)(self + 0x18C, 0);
            ((void (*)(void *, s32))ListCursor_SetCount)(self + 0x18C, *(s32 *)(self + 0x1F8));
            ((void (*)(void *, s32))ListCursor_SetColumns)(self + 0x18C, *(s32 *)(self + 0x1F8));
            ((void (*)(void *, s32))ListCursor_SetIndex)(self + 0x18C, 0);
            n = ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x18C);
            ((void (*)(void *, s32))TextWindow_SetChoiceRow)(((void *(*)(void *))Script_GetWindow)(self), n);
            (*(O5E5594 **)(self + 0x64))->v64();
            ((void (*)(void *))Script_SkipCommand)(self);
            *(s32 *)(self + 0x1F8) = 0;
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

extern void Script_Advance(void *, int);
void ScriptCmd_EndChoice(void *arg0) {
    Script_Advance(arg0, 1);
}

void ScriptCmd_CallMessage(u8 *arg0) {
    *(s32 *)(arg0 + 0x38) = Script_GetArg(arg0, 1);
    Script_SetCalling(arg0, 1);
}

#pragma cplusplus on
extern "C" void ScriptCmd_LeaveScreen(u8 *arg0) {
    s32 idx = Script_GetArg(arg0, 1);
    Tbl5E57A0 tbl = lbl_1_rodata_3D8B8;
    (*(Cls5E57A0 **)(arg0 + 0x64))->vf16C(tbl.v[idx]);
    Script_SetLeaving(arg0, 1);
}

extern "C" void Season_SetToday(s32);
extern "C" void Season_SetYearIndex(s32);
extern "C" void Travel_MoveTeam(void *, void *);
extern "C" u32 Season_GetEventDate(Obj5D64D4 *arg0, s32 arg1);
extern "C" void fn_1_5E5814(void *arg0) {
    void *v;
    if (Script_GetArg(arg0, 1) == 0) {
        v = (void *)Season_GetEventDate((Obj5D64D4 *)Season_GetCalendar(), 0x1F);
        Season_SetToday((s32)v);
        Season_SetYearIndex(0);
        Travel_MoveTeam(Season_GetUserTeam(), v);
    }
    Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
}

#pragma cplusplus reset

s32 SpeechWindow_GetValue(void) { return -1; }

void ScriptCmd_RollRandom(u8 *arg0) {
    Script_Advance(arg0, 1);
    *(s32 *)(arg0 + 0x1fc) = Random_GetBelow(Script_GetArg(arg0, 0));
    Script_Advance(arg0, 1);
}

extern void Script_Advance(void *, int);
void ScriptCmd_EndRandom(void *arg0) {
    Script_Advance(arg0, 1);
}

void ScriptCmd_RandomCase(void *arg0) {
    s32 count;

    Script_Advance(arg0, 1);
    count = Script_GetArg(arg0, 0);
    Script_Advance(arg0, 1);
    if (count == 0) {
        return;
    }
    if (*(s32 *)((u8 *)arg0 + 0x1FC) < count) {
        return;
    }
    while ((u32)Script_GetArg(arg0, 0) != 0x29) {
        Script_ReadCommand(arg0);
        Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
    }
    Script_ReadCommand(arg0);
    Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
    *(s32 *)((u8 *)arg0 + 0x1FC) -= count;
}

void ScriptCmd_EndRandomCase(void *arg0) {
    Script_Advance(arg0, 1);
    while ((u32)Script_GetArg(arg0, 0) != 0x27) {
        Script_ReadCommand(arg0);
        Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
    }
    Script_ReadCommand(arg0);
    Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
}

#pragma cplusplus on
struct Obj5E5B20 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44(s32);
    u8 pad[0x200 - 4];
    s32 at200;
    s32 at204;
};
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" s32 Script_TestCondition(void *arg0) {
    s32 (Cls5E44BC::*pm)();
    s32 id = Script_GetArg(arg0, 0);
    ((void (*)(void *, void *, s32))ScriptCompare_GetTest)(&pm, ((u8 *)lbl_1_data_152790) + (id - 0x2E) * 16, id);
    return (((Cls5E44BC *)arg0)->*pm)();
}

#pragma dont_inline on
extern "C" void ScriptCmd_If(Obj5E5B20 *arg0) {
    s32 v;

    Script_Advance(arg0, 1);
    v = Script_GetArg(arg0, 0);
    Script_Advance(arg0, 1);
    arg0->at200 = Script_GetArg(arg0, 0);
    arg0->at204 = arg0->vf44(v);
    Script_Advance(arg0, 1);
    while (Script_TestCondition(arg0) == 0) {
        Script_Advance(arg0, 1);
        while ((u32)Script_GetArg(arg0, 0) != 0x20) {
            Script_ReadCommand(arg0);
            Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
        }
        Script_ReadCommand(arg0);
        Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
        if ((u32)Script_GetArg(arg0, 0) == 0x1F) {
            return;
        }
    }
    Script_Advance(arg0, 1);
}
#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset
void ScriptCmd_EndCase(void *arg0) {
    while ((u32)Script_GetArg(arg0, 0) != 0x1F) {
        Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
    }
}

int ScriptCmp_Equal(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x204) == *(s32 *)((u8 *)arg0 + 0x200);
}

int ScriptCmp_NotEqual(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x204) != *(s32 *)((u8 *)arg0 + 0x200);
}

int ScriptCmp_Greater(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x204) > *(s32 *)((u8 *)arg0 + 0x200);
}

int ScriptCmp_Less(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x204) < *(s32 *)((u8 *)arg0 + 0x200);
}

s32 ScriptCmp_GreaterEqual(u8 *arg0) {
    return *(s32 *)(arg0 + 0x204) >= *(s32 *)(arg0 + 0x200);
}

s32 ScriptCmp_LessEqual(u8 *arg0) {
    return *(s32 *)(arg0 + 0x204) <= *(s32 *)(arg0 + 0x200);
}

#pragma cplusplus on
extern "C" void ScriptCmd_EndIf(void *arg0) {
    Script_Advance(arg0, ScriptCmd_GetArgCount(&gScriptCommands[Script_GetCommand(arg0)]) + 1);
}
#pragma cplusplus reset

extern void CardEntryList_FindEntry();
void SpeechWindow_SetScreen(u8 *arg0, s32 arg1) { *(s32 *)(arg0 + 0x64) = arg1; }

void ScriptChoiceList_At(void *arg0) { CardEntryList_FindEntry(arg0); }

#pragma cplusplus on
extern "C" void fn_1_5E4C78(u8 *arg0) {
    s32 idx = Script_GetArg(arg0, 1);
    (*(VObj5E4C78 **)(arg0 + 0x64))->vf100(idx);
}

extern "C" void ScriptCmd_LoadPlace(u8 *arg0) {
    s32 r = (*(Cls5E4CC0 **)(arg0 + 0x64))->vf170(Script_GetArg(arg0, 1));
    SpeechFiles_Request(*(void **)(arg0 + 0x68), r);
    Script_SetWaiting(arg0, 1);
}

extern "C" void ScriptCmd_ShowSpeaker(u8 *arg0) {
    s32 a = Script_GetArg(arg0, 2);
    s32 b = Script_GetArg(arg0, 1);
    (*(Cls5E54C4 **)(arg0 + 0x64))->vfF0(b, a);
}

extern "C" void fn_1_5E4D84(u8 *arg0) {
    (*(Cls5E54C4 **)(arg0 + 0x64))->vf138(Script_GetArg(arg0, 1));
}

extern "C" void fn_1_5E4DCC(u8 *arg0) {
    s32 a = Script_GetArg(arg0, 2);
    s32 b = Script_GetArg(arg0, 1);
    (*(Cls5E54C4 **)(arg0 + 0x64))->vfF4(b, a);
}

extern "C" void ScriptCmd_SetSpeaker(u8 *arg0) {
    s32 a = Script_GetArg(arg0, 2);
    s32 b = Script_GetArg(arg0, 1);
    (*(Cls5E54C4 **)(arg0 + 0x64))->vfF8(b, a);
}

#pragma cplusplus reset
const Tbl5E57A0 lbl_1_rodata_3D8B8 = { { 264, 304 } };
ScriptCommand gScriptCommands[45] = {
    { { 0, -1, (void *)ScriptCmd_ShowSpeaker }, { 0, -1, (void *)ScriptCmd_NoCheck }, 2, 1, 0 },
    { { 0, -1, (void *)fn_1_5E4D84 }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 1, 1 },
    { { 0, -1, (void *)fn_1_5E4DCC }, { 0, -1, (void *)ScriptCmd_NoCheck }, 2, 1, 2 },
    { { 0, -1, (void *)ScriptCmd_SetSpeaker }, { 0, -1, (void *)ScriptCmd_NoCheck }, 2, 1, 3 },
    { { 0, -1, (void *)fn_1_5E4C78 }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 1, 4 },
    { { 0, -1, (void *)ScriptCmd_LoadPlace }, { 0, -1, (void *)ScriptCmd_IsPlaceLoaded }, 1, 0, 5 },
    { { 0, 60, 0 }, { 0, -1, (void *)ScriptCmd_NoCheck }, 2, 1, 6 },
    { { 0, 64, 0 }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 1, 7 },
    { { 0, -1, (void *)fn_1_5E4E9C }, { 0, -1, (void *)ScriptCmd_NoCheck }, 0, 1, 8 },
    { { 0, -1, (void *)fn_1_5E4B90 }, { 0, -1, (void *)ScriptCmd_NoCheck }, 0, 1, 9 },
    { { 0, -1, (void *)ScriptCmd_PlaySound }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 1, 10 },
    { { 0, -1, (void *)ScriptCmd_PlayMusic }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 1, 11 },
    { { 0, -1, (void *)ScriptCmd_PushInsert }, { 0, -1, (void *)ScriptCmd_WaitInsert }, 1, 0, 12 },
    { { 0, -1, (void *)ScriptCmd_CloseInsert }, { 0, -1, (void *)ScriptCmd_WaitInsert }, 0, 0, 13 },
    { { 0, -1, (void *)fn_1_5E54C4 }, { 0, -1, (void *)fn_1_5E4A54 }, 2, 1, 14 },
    { { 0, -1, (void *)fn_1_5E4ECC }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 1, 15 },
    { { 0, -1, (void *)fn_1_5E4F14 }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 1, 16 },
    { { 0, -1, (void *)fn_1_5E4F5C }, { 0, -1, (void *)ScriptCmd_NoCheck }, 2, 1, 17 },
    { { 0, -1, (void *)fn_1_5E4FC0 }, { 0, -1, (void *)ScriptCmd_NoCheck }, 2, 1, 18 },
    { { 0, -1, (void *)fn_1_5E517C }, { 0, -1, (void *)fn_1_5E4560 }, 2, 0, 19 },
    { { 0, -1, (void *)ScriptCmd_ShowLine }, { 0, -1, (void *)fn_1_5E4560 }, 2, 0, 20 },
    { { 0, -1, (void *)ScriptCmd_FadeOut }, { 0, -1, (void *)ScriptCmd_IsFadeOver }, 2, 0, 21 },
    { { 0, -1, (void *)ScriptCmd_FadeIn }, { 0, -1, (void *)ScriptCmd_IsFadeOver }, 2, 0, 22 },
    { { 0, -1, (void *)ScriptCmd_Wait }, { 0, -1, (void *)ScriptCmd_IsWaitOver }, 1, 1, 23 },
    { { 0, -1, (void *)ScriptCmd_WaitAccept }, { 0, -1, (void *)ScriptCmd_IsAcceptPressed }, 0, 1, 24 },
    { { 0, -1, (void *)ScriptCmd_WaitChoice }, { 0, -1, (void *)ScriptCmd_UpdateChoice }, 0, 0, 25 },
    { { 0, -1, (void *)ScriptCmd_Yield_5E5338 }, { 0, -1, (void *)ScriptCmd_IsInsertIdle }, 0, 0, 26 },
    { { 0, -1, (void *)ScriptCmd_Yield }, { 0, -1, (void *)fn_1_5E4A04 }, 0, 0, 27 },
    { { 0, -1, (void *)fn_1_5E5340 }, { 0, -1, (void *)fn_1_5E4A38 }, 0, 0, 28 },
    { { 0, -1, (void *)ScriptCmd_End }, { 0, -1, (void *)ScriptCmd_NoCheck }, 0, 0, 29 },
    { { 0, -1, (void *)ScriptCmd_If }, { 0, -1, (void *)ScriptCmd_NoCheck }, 3, 0, 30 },
    { { 0, -1, (void *)ScriptCmd_EndIf }, { 0, -1, (void *)ScriptCmd_NoCheck }, 0, 0, 31 },
    { { 0, -1, (void *)ScriptCmd_EndCase }, { 0, -1, (void *)ScriptCmd_NoCheck }, 0, 0, 32 },
    { { 0, -1, (void *)ScriptCmd_Jump }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 0, 33 },
    { { 0, -1, (void *)ScriptCmd_BeginChoice }, { 0, -1, (void *)ScriptCmd_NoCheck }, 0, 0, 34 },
    { { 0, -1, (void *)ScriptCmd_EndChoice }, { 0, -1, (void *)ScriptCmd_NoCheck }, 0, 0, 35 },
    { { 0, -1, (void *)ScriptCmd_AddChoice }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 0, 36 },
    { { 0, -1, (void *)ScriptCmd_CallMessage }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 0, 37 },
    { { 0, -1, (void *)ScriptCmd_RollRandom }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 0, 38 },
    { { 0, -1, (void *)ScriptCmd_EndRandom }, { 0, -1, (void *)ScriptCmd_NoCheck }, 0, 0, 39 },
    { { 0, -1, (void *)ScriptCmd_RandomCase }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 0, 40 },
    { { 0, -1, (void *)ScriptCmd_EndRandomCase }, { 0, -1, (void *)ScriptCmd_NoCheck }, 0, 0, 41 },
    { { 0, -1, (void *)ScriptCmd_LeaveScreen }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 0, 42 },
    { { 0, -1, (void *)fn_1_5E5814 }, { 0, -1, (void *)ScriptCmd_NoCheck }, 1, 0, 43 },
    { { 0, -1, (void *)ScriptCmd_StartCall }, { 0, -1, (void *)ScriptCmd_IsCallOver }, 1, 0, 44 }
};
void *lbl_1_data_152790[24] = {
    0, (void *)0xffffffff, (void *)ScriptCmp_Equal, (void *)0x2e, 0, (void *)0xffffffff, (void *)ScriptCmp_NotEqual,
    (void *)0x2f, 0, (void *)0xffffffff, (void *)ScriptCmp_Greater, (void *)0x30, 0, (void *)0xffffffff,
    (void *)ScriptCmp_Less, (void *)0x31, 0, (void *)0xffffffff, (void *)ScriptCmp_GreaterEqual, (void *)0x32, 0,
    (void *)0xffffffff, (void *)ScriptCmp_LessEqual, (void *)0x33
};

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern void fn_1_458588(void);
void *lbl_1_data_1527F0[18] = {
    0, 0, (void *)SpeechWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SpeechWindow_Update, (void *)SpeechWindow_End,
    0, 0, (void *)SpeechWindow_Build, (void *)Script_RunCommand, (void *)Script_UpdateCommand, (void *)Script_NextCommand, (void *)fn_1_458588,
    (void *)fn_1_5E44A8, (void *)fn_1_5E4E94, (void *)fn_1_5E4E98, (void *)SpeechWindow_GetValue
};
