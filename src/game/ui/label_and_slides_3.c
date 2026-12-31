/* Functions from 0x001B6D20 to 0x001B952C of ovl_main. */
#include "common.h"
extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_SetScaleXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern void UpdateTask_Destroy(void *, int);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void *lbl_1_data_454D8[];
extern void *Slide_Create(void *);
extern void *lbl_1_data_4550C[];
extern void *SlideList_CreateEndNode(void *);
void *SlideList_Create(void *);
#pragma cplusplus on
struct V1B975C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
#pragma cplusplus reset
extern void Math_ClearVec4(void *);
#pragma cplusplus on
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern void Picture_SetLinearFilter(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Picture_SetData(void *, void *);
extern s32 Layout_CopyPoint(f32 *, s16 *);
extern void Pane_SetPos(void *, f32 *);
extern void Pane_SetRoot();
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_45518[];
extern void *TextWindow_GetTeamName(void *, u32);
extern void *TextWindow_GetPlayerName(void *, int);
extern void TextWindow_WritePlayerName(void *, void *, int);
extern u16 Life_GetPlayerId(void);
extern void *Season_GetUserTeam(void);

extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void TextWindow_TypeLetters();
extern void* SeasonMessage_GetQueue(void);
extern u8* MessageQueue_GetDetails(void*);
extern void* Text_GetEnglishWord(s32, s32);
extern s32 TextWindow_WriteText(void*, void*, void*);
extern void** IconHolder_Access(void*);
extern void TextWindow_StartPage(void*);


extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);

void Screen_AttachNode(void *, s32);


void Screen_AttachNode(void *, s32);


extern void Picture_Create(void *);


#pragma dont_inline on


#pragma cplusplus on


#pragma cplusplus on


#pragma cplusplus on
extern "C" void Layout_LoadPoint(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset


extern "C" void *Memory_NewInHeap(s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus reset

#pragma dont_inline reset
extern void Pane_SetRoot();


extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);


#pragma cplusplus on
extern "C" void UpdateTask_OnMessage(void *, void *);

#pragma cplusplus reset


#pragma cplusplus reset

extern void *SeasonMessage_Destroy(void *arg0, s32 arg1);
extern s32 SeasonMessage_DrawCode(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 SeasonMessage_ReadCode(void *arg0, s32 *pos);
extern void SeasonMessage_StartPage(u8 *arg0);
extern void SeasonMessage_StartText(u8 *arg0);
extern void SeasonMessage_WriteAverage(void* arg0, void* arg1);
extern void SeasonMessage_WriteEarnedRunAverage(void* arg0, void* arg1);
extern void SeasonMessage_WriteInnings1(void* arg0, void* arg1);
extern void SeasonMessage_WriteInnings2(void* arg0, void* arg1);
extern void SeasonMessage_WriteInnings3(void* arg0, void* arg1);
extern void SeasonMessage_WriteInnings4(void* arg0, void* arg1);
extern void SeasonMessage_WriteLifePlayer(void *arg0, int arg1);
extern void SeasonMessage_WriteMonth1(void* arg0, void* arg1);
extern void SeasonMessage_WriteMonth2(void* arg0, void* arg1);
extern void SeasonMessage_WriteMonth3(void* arg0, void* arg1);
extern void SeasonMessage_WriteMonth4(void* arg0, void* arg1);
extern void SeasonMessage_WriteNumber1(void* arg0, void* arg1);
extern void SeasonMessage_WriteNumber2(void* arg0, void* arg1);
extern void SeasonMessage_WriteNumber3(void* arg0, void* arg1);
extern void SeasonMessage_WriteNumber4(void* arg0, void* arg1);
extern void SeasonMessage_WriteOrdinal1(void* arg0, void* arg1);
extern void SeasonMessage_WriteOrdinal2(void* arg0, void* arg1);
extern void SeasonMessage_WriteOrdinal3(void* arg0, void* arg1);
extern void SeasonMessage_WriteOrdinal4(void* arg0, void* arg1);
extern void SeasonMessage_WritePlayer1(void *arg0, int arg1);
extern void SeasonMessage_WritePlayer2(void *arg0, int arg1);
extern void SeasonMessage_WritePlayer3(void *arg0, int arg1);
extern void SeasonMessage_WritePlayer4(void *arg0, int arg1);
extern void SeasonMessage_WritePlayer5(void *arg0, int arg1);
extern void SeasonMessage_WritePlayer6(void *arg0, int arg1);
extern void SeasonMessage_WriteTeam1(void *arg0, int arg1);
extern void SeasonMessage_WriteTeam2(void *arg0, int arg1);
extern void SeasonMessage_WriteText1(void* arg0, void* arg1);
extern void SeasonMessage_WriteText2(void* arg0, void* arg1);
extern void SeasonMessage_WriteText3(void* arg0, void* arg1);
extern void SeasonMessage_WriteText4(void* arg0, void* arg1);
extern void SeasonMessage_WriteUserTeam(void *arg0, int arg1);
extern s32 SeasonMessage_WriteWordForNumber(u8 *arg0, s32 *arg1, s32 arg2);
extern void *SlideList_Destroy(void *arg0, int arg1);
extern void* SlideList_DestroyNode(void* arg0, int arg1);
extern s32 SlideList_GetNextNode(void *arg0);
extern s32 SlideList_GetNodeEntry(s32 arg0);
extern int SlideList_GetPreviousNode(int* arg0);
extern void fn_1_1B7F5C(void);
extern void fn_1_1B7F60(void);
extern void fn_1_1B8148(void);
extern void fn_1_1B8610(void);
extern s32 fn_1_1B8614(void *arg0, s32 *arg1);
extern void fn_1_1B9090(void* arg0, void* arg1);
extern void fn_1_1B90DC(void* arg0, void* arg1);
extern void fn_1_1B9128(void* arg0, void* arg1);
extern void fn_1_1B9174(void* arg0, void* arg1);
extern void fn_1_1B920C(void *arg0, int arg1);
extern void fn_1_1B9268(void *arg0, void *arg1);
extern void UpdateTask_TryCast(void);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset


#pragma fp_contract off
#pragma fp_contract reset


#pragma cplusplus reset


#pragma auto_inline off
/* Gives the space between letters. */
s32 Text_GetLetterSpacing(void *arg0);
#pragma auto_inline reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

extern void *Picture_ResolveData();


/* Makes an empty group to move several drawings together and hangs it on another. */
void *Node_AddChild(void *arg0);
void *Picture_AddFromImage(void *arg0, void *arg1, s16 *arg2);

/* the body of Picture_AddFromImage, inlined where the creator takes no colour */
static inline void *createTextInline(void *arg0, void *arg1, s16 *color) {
    f32 buf[4] __attribute__((aligned(16)));
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Picture_Create)(p);
    }
    Screen_AttachNode(p, (s32)arg0);
    Pane_SetRoot(p, 0);
    Picture_SetData(p, arg1);
    if (color != 0) {
        buf[0] = buf[1] = buf[2] = 0.0f;
        buf[3] = 1.0f;
        Layout_CopyPoint(buf, color);
        Pane_SetPos(p, buf);
    }
    return p;
}

#pragma dont_inline off
/* Makes a picture from a file and puts it where the file says. */
void *Picture_AddFromFile(void *arg0, void *arg1, void *arg2, s16 *arg3) {
    f32 buf[4] __attribute__((aligned(16)));
    void *p = createTextInline(arg0, Picture_ResolveData(arg1, arg2), 0);
    if (arg3 != 0) {
        buf[0] = buf[1] = buf[2] = 0.0f;
        buf[3] = 1.0f;
        Layout_LoadPoint(buf, (s32)arg1, (s32)arg3);
        Pane_SetPos(p, buf);
    }
    return p;
}
#pragma dont_inline reset
/* Makes a picture from a file and puts it at a given place. */
void *Picture_AddFromFileAt(void *arg0, void *arg1, void *arg2, f32 arg3, f32 arg4) {
    void *q = Picture_ResolveData(arg1, arg2);
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Picture_Create)(p);
    }
    Screen_AttachNode(p, (s32)arg0);
    Pane_SetRoot(p, 0);
    Picture_SetData(p, q);
    Pane_SetPosXY(p, arg3, arg4);
    return p;
}

/* Makes a picture from an image already made, with an optional place from the file. */
void *Picture_AddFromImage(void *arg0, void *arg1, s16 *arg2) {
    f32 buf[4] __attribute__((aligned(16)));
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Picture_Create)(p);
    }
    Screen_AttachNode(p, (s32)arg0);
    Pane_SetRoot(p, 0);
    Picture_SetData(p, arg1);
    if (arg2 != 0) {
        buf[0] = buf[1] = buf[2] = 0.0f;
        buf[3] = 1.0f;
        Layout_CopyPoint(buf, arg2);
        Pane_SetPos(p, buf);
    }
    return p;
}

/* Makes a picture from an image already made and puts it at a given place. */
void *Picture_AddFromImageAt(void *arg0, void *arg1, f32 arg2, f32 arg3) {
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Picture_Create)(p);
    }
    Screen_AttachNode(p, (s32)arg0);
    Pane_SetRoot(p, 0);
    Picture_SetData(p, arg1);
    Pane_SetPosXY(p, arg2, arg3);
    return p;
}

#pragma dont_inline on
/* Makes an empty picture, to be filled later. */
void *Picture_AddEmpty(void *arg0) {
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Picture_Create)(p);
    }
    Screen_AttachNode(p, (s32)arg0);
    Pane_SetRoot(p, 0);
    return p;
}

#pragma scheduling reset
extern void *IconHolder_Destroy(struct VObjDel44E4D4 **, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Memory_DestroyHolder(void *, int);
extern void SeasonMessage_Build(void *, void *);
extern void TextWindow_Create(void *);
extern void *lbl_1_data_45400[];
void IconHolder_Init(int *, int);
void NodeHolder_Init(int *, int);
void IconHolder_Clear(void *);
#pragma dont_inline on
/* Sets up the text window that fills in names and numbers of the season. */
void *SeasonMessage_Create(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    TextWindow_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_45400);
    NodeHolder_Init((int *)((u8 *)arg0 + 0x1A844), 0);
    __construct_array((u8 *)arg0 + 0x1A848, IconHolder_Clear, IconHolder_Destroy, 4, 10);
    *(s32 *)((u8 *)arg0 + 0x1A870) = 0;
    return arg0;
}
#pragma dont_inline reset
/* Frees the base of a message window. */
void* TextWindow_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Leaves empty the place that keeps an icon. */
void IconHolder_Clear(void *arg0) {
    IconHolder_Init((int *)arg0, 0);
}
#pragma cplusplus on
struct fn_1_1B7F64_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
extern "C" void NodeHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
extern "C" void IconHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
extern "C" int NodeHolder_Access(int *);
extern "C" int NodeHolder_Get(int *);
extern "C" VObjDel44E4D4 *ButtonPicture_New(void *);
extern "C" s32 lbl_1_data_44FF8;
extern "C" s32 lbl_1_data_44FFC;
#pragma cplusplus reset
#pragma dont_inline on
/* Frees the text window of the season messages. */
void *SeasonMessage_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x1A848, IconHolder_Destroy, 4, 10);
        Memory_DestroyHolder((u8 *)arg0 + 0x1A844, -1);
        TextWindow_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma peephole off
#pragma peephole on
#pragma use_lmw_stmw on
/* Makes the text window of the season messages and puts it on a screen. */
void *SeasonMessage_Add(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    void *p = Memory_New(0x1A874);
    if (p != 0) {
        p = SeasonMessage_Create(p, arg1, arg2, arg3, arg4);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonMessage_Build(p, arg1);
    }
    return p;
}
#pragma use_lmw_stmw reset

#pragma peephole reset

#pragma cplusplus on

extern "C" void Slide_AddDrawing(void);
extern "C" void Slide_Clear(void);
extern "C" void Slide_Destroy(void);
extern "C" void Slide_Finish(void);
extern "C" void Slide_HasArrived(void);
extern "C" void Slide_Return(void);
extern "C" void Slide_Start(void);
extern "C" void Slide_StartTo(void);
extern "C" void Slide_TakePlaces(void);
extern "C" void Slide_Update(void);
extern "C" void fn_1_1CA84(void);

/* Creates the ten icons that can go among the words. */
extern "C" void SeasonMessage_Build(void *self, void *parent) {
    u8 *arg0 = (u8 *)self;
    u8 *p;
    s32 i;
    NodeHolder_Set((VObjDel44E4D4 **)(arg0 + 0x1A844), (VObjDel44E4D4 *)Node_AddChild(parent));
    Pane_SetPosXY((void *)NodeHolder_Access((int *)(arg0 + 0x1A844)), (f32)lbl_1_data_44FF8, (f32)lbl_1_data_44FFC);
    p = arg0 + 0x1A848;
    for (i = 0; i < 10; i++, p += 4) {
        IconHolder_Set((VObjDel44E4D4 **)p, ButtonPicture_New((void *)NodeHolder_Get((int *)(arg0 + 0x1A844))));
        ((fn_1_1B7F64_cls *)IconHolder_Access(p))->vf10(0);
        Pane_SetRoot(IconHolder_Access(p), 0);
        Picture_SetLinearFilter(IconHolder_Access(p), 1);
    }
}
#pragma cplusplus reset

#pragma peephole reset
extern void TextWindow_Update();
extern void TextWindow_End();
void fn_1_1B7F5C(void) { TextWindow_Update(); }

void fn_1_1B7F60(void) { TextWindow_End(); }

#pragma dont_inline reset

#pragma cplusplus on
/* Hides the icons and starts another page of the message. */
extern "C" void SeasonMessage_StartPage(u8 *arg0) {
    u8 *base = arg0 + 0x20000;
    u8 *p = base - 0x57B8;
    s32 i;
    *(s32 *)(base - 0x5790) = 0;
    for (i = 0; i < 10; i++) {
        ((fn_1_1B7F64_cls *)IconHolder_Access(p))->vf10(0);
        p += 4;
    }
    TextWindow_StartPage(arg0);
}

extern void TextWindow_StartText(void*);
/* Hides the icons and starts another message. */
extern "C" void SeasonMessage_StartText(u8 *arg0) {
    u8 *base = arg0 + 0x20000;
    u8 *p = base - 0x57B8;
    s32 i;
    *(s32 *)(base - 0x5790) = 0;
    for (i = 0; i < 10; i++) {
        ((fn_1_1B7F64_cls *)IconHolder_Access(p))->vf10(0);
        p += 4;
    }
    TextWindow_StartText(arg0);
}

struct fn_1_1B8064_cls {};
typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
typedef struct {
    fn_1_1B8064_pmf pmf;
    u8 ret;
    u8 restore;
    u8 pad[6];
} fn_1_1B8064_entry;
/* what to do for one code of the text: the virtual function that writes it (offset of its place in the class), and the code */
typedef struct MessageCode {
    struct { s32 delta; s32 entry; s32 vptr; } write;
    u8 ret;
    u8 restore;
    s32 code;
} MessageCode;
extern "C" MessageCode lbl_1_data_45004[51];
/* Copies the entry's handler to out; the caller passes the id too, but it isn't used. */
extern "C" void fn_1_1B812C(fn_1_1B8064_pmf *out, fn_1_1B8064_entry *entry, u16 id);
#pragma scheduling once
#pragma dont_inline off
/* Puts a name, a number or a word in place of a code of the text. */
extern "C" s32 SeasonMessage_ReplaceCode(u8 *arg0, s32 *arg1) {
    fn_1_1B8064_pmf pmf;
    u8 saved = arg0[0xF0];
    u16 id = *(u16 *)(arg0 + *arg1 * 2 + 0x20A);
    u32 idx = id - 0xD000;
    fn_1_1B8064_entry *e;
    if (idx >= 0x33) {
        return 0;
    }
    e = &((fn_1_1B8064_entry *)lbl_1_data_45004)[idx];
    fn_1_1B812C(&pmf, e, id);
    (((fn_1_1B8064_cls *)arg0)->*pmf)(arg1);
    if (e->restore) {
        arg0[0xF0] = saved;
    }
    if (e->ret) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset
#pragma scheduling reset
extern "C" void fn_1_1B812C(fn_1_1B8064_pmf *out, fn_1_1B8064_entry *entry, u16 id) {
    *out = entry->pmf;
}
#pragma cplusplus reset

void fn_1_1B8148(void) {
    TextWindow_TypeLetters();
}

#pragma use_lmw_stmw on
/* Writes a word in singular or plural according to one of the numbers of the message. */
s32 SeasonMessage_WriteWordForNumber(u8 *arg0, s32 *arg1, s32 arg2) {
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 c;
    c = *(u16 *)(arg0 + *arg1 * 2 + 0x20A) - 0x10000;
    var_r31 = c += 0x2FB3;
    if ((u32)var_r31 > 0x19) {
        return 0;
    }
    var_r30 = arg2 - 1;
    if ((u32)var_r30 > 3) {
        var_r30 = 0;
    }
    var_r29 = 1;
    if (*(u32 *)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + var_r30 * 4 + 0x18) > 1) {
        var_r29 = 2;
    }
    TextWindow_WriteText(arg0, Text_GetEnglishWord(var_r29, var_r31), arg1);
    return 0;
}

/* Decides what to do with a special code found in the text. */
s32 SeasonMessage_ReadCode(void *arg0, s32 *pos) {
    typedef struct { u8 a[0x20A]; u16 t[1]; } B;
    s32 c = ((B *)arg0)->t[*pos];
    s32 n;
    s32 k;
    u8 *r;
    s32 q;
    if (c < 0xD000) {
        return 0;
    }
    if (c < 0xD033) {
        return ((s32 (*)())SeasonMessage_ReplaceCode)(arg0, pos);
    }
    if (c >= 0xD04D && c <= 0xD066) {
        return 2;
    }
    q = 0;
    if (c >= 0xD037 && c <= 0xD04C) {
        q = 1;
    }
    if (q == 0) {
        return TextWindow_ReadCode(arg0, pos);
    }
    r = (u8 *)Input_GetButtonPicture(c - 0xD037, 1);
    n = (*(s16 *)(*(u8 **)(r + 0x18) + 8) / 26 + 1) * 2;
    for (k = 0; k < n; k++) {
        ((B *)arg0)->t[*pos + 1] = 0;
        (*pos)++;
    }
    return 0;
}

#pragma use_lmw_stmw reset
extern void ButtonPicture_SetButton(void *, s32, s32);
extern int IconHolder_Get(int *);
u16 Label_GetWidth(void *arg0);
#pragma cplusplus on
struct fn_1_1B8454_font {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *text);
};
extern "C" s32 Text_GetLetterSpacing(void *arg0);
static inline s32 fn_1_1B8454_width(void *text) {
    return ((s32 (*)(void *))Label_GetWidth)(text) + Text_GetLetterSpacing(text) - Text_GetLetterSpacing(text);
}
typedef struct {
    fn_1_1B8454_font *font;
    u16 x4;
    u16 text[1];
} fn_1_1B8454_line;
typedef struct {
    u8 pad0[0x1E4];
    fn_1_1B8454_line **lines;
    u8 pad1E8[0x1A80E - 0x1E8];
    u16 drawn;
    u8 pad1A810[0x1A83C - 0x1A810];
    u8 lineCount;
    u8 pad1A83D[0x1A848 - 0x1A83D];
    int icons[10];
    s32 iconCount;
} fn_1_1B8454_self;
typedef struct {
    s32 x;
    s32 y;
    f32 scale;
} fn_1_1B8454_layout;
static inline fn_1_1B8454_font *fn_1_1B8454_attach(fn_1_1B8454_self *self, void *icon, u16 line, fn_1_1B8454_layout *layout) {
    if (line >= self->lineCount) {
        line = self->lineCount - 1;
    }
    Pane_SetScaleXY(icon, layout->scale, layout->scale);
    fn_1_1B8454_font *font = self->lines[line]->font;
    Screen_AttachNode(icon, (s32)font);
    return font;
}
static inline void fn_1_1B8454_place(fn_1_1B8454_self *self, fn_1_1B8454_layout *layout, void *icon, s32 pos, s32 row) {
    fn_1_1B8454_font *font = fn_1_1B8454_attach(self, icon, row, layout);
    if (self->lines[row]->text[pos] != 0xFFFF) {
        self->lines[row]->text[pos + 1] = 0xFFFF;
    }
    font->vf40(self->lines[row]->text);
    Pane_SetPosXY(icon, (f32)(layout->x + fn_1_1B8454_width(font)), (f32)layout->y);
}
#pragma cplusplus reset
extern s32 SeasonMessage_DrawIcon(void *arg0, s32 arg1, s32 arg2, s32 arg3);
/* Draws the icon of a special code of the text. */
s32 SeasonMessage_DrawCode(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 >= 0xD037 && arg1 <= 0xD04C) {
        return SeasonMessage_DrawIcon(arg0, arg1, arg2, arg3);
    }
    return 0;
}

#pragma dont_inline off
#pragma cplusplus on
/* Puts the next free icon among the words. */
extern "C" s32 SeasonMessage_DrawIcon(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_1_1B8454_self *self = (fn_1_1B8454_self *)arg0;
    fn_1_1B8454_layout *layout = (fn_1_1B8454_layout *)&lbl_1_data_44FF8;
    void *icon;
    if (self->iconCount >= 10) {
        return 1;
    }
    icon = (void *)IconHolder_Get(&self->icons[self->iconCount++]);
    ButtonPicture_SetButton(icon, arg1 - 0xD037, 1);
    ((fn_1_1B7F64_cls *)icon)->vf10(1);
    fn_1_1B8454_place(self, layout, icon, arg2, arg3);
    self->drawn++;
    return 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Gives the width of a line of text. */
u16 Label_GetWidth(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x188);
}

extern s32 TextWindow_SetColor(void *arg0, int arg1);
void fn_1_1B8610(void) {
}

s32 fn_1_1B8614(void *arg0, s32 *arg1) {
    return TextWindow_SetColor(arg0, *(u16 *)((u8 *)arg0 + *arg1 * 2 + 0x20A));
}

/* Writes the first text the message carries. */
void SeasonMessage_WriteText1(void* arg0, void* arg1) { TextWindow_WriteText(arg0, MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x28, arg1); }

/* Writes the second text the message carries. */
void SeasonMessage_WriteText2(void* arg0, void* arg1) { TextWindow_WriteText(arg0, MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x78, arg1); }

/* Writes the third text the message carries. */
void SeasonMessage_WriteText3(void* arg0, void* arg1) { TextWindow_WriteText(arg0, MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0xc8, arg1); }

/* Writes the fourth text the message carries. */
void SeasonMessage_WriteText4(void* arg0, void* arg1) { TextWindow_WriteText(arg0, MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x118, arg1); }

extern s32 TextWindow_WriteNumber(void*, u32, void*);
/* Writes the first number the message carries. */
void SeasonMessage_WriteNumber1(void* arg0, void* arg1) { TextWindow_WriteNumber(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x18), arg1); }

/* Writes the second number the message carries. */
void SeasonMessage_WriteNumber2(void* arg0, void* arg1) { TextWindow_WriteNumber(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x1c), arg1); }

/* Writes the third number the message carries. */
void SeasonMessage_WriteNumber3(void* arg0, void* arg1) { TextWindow_WriteNumber(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x20), arg1); }

/* Writes the fourth number the message carries. */
void SeasonMessage_WriteNumber4(void* arg0, void* arg1) { TextWindow_WriteNumber(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x24), arg1); }

extern s32 TextWindow_WriteOrdinal(void*, u32, void*);
/* Writes the first number as a position: 1st, 2nd, 3rd. */
void SeasonMessage_WriteOrdinal1(void* arg0, void* arg1) { TextWindow_WriteOrdinal(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x18), arg1); }

/* Writes the second number as a position. */
void SeasonMessage_WriteOrdinal2(void* arg0, void* arg1) { TextWindow_WriteOrdinal(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x1c), arg1); }

/* Writes the third number as a position. */
void SeasonMessage_WriteOrdinal3(void* arg0, void* arg1) { TextWindow_WriteOrdinal(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x20), arg1); }

/* Writes the fourth number as a position. */
void SeasonMessage_WriteOrdinal4(void* arg0, void* arg1) { TextWindow_WriteOrdinal(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x24), arg1); }

extern s32 TextWindow_WriteInnings(void*, u32, void*);
/* Writes the first number as innings pitched, with thirds. */
void SeasonMessage_WriteInnings1(void* arg0, void* arg1) { TextWindow_WriteInnings(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x18), arg1); }

/* Writes the second number as innings pitched, with thirds. */
void SeasonMessage_WriteInnings2(void* arg0, void* arg1) { TextWindow_WriteInnings(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x1c), arg1); }

/* Writes the third number as innings pitched, with thirds. */
void SeasonMessage_WriteInnings3(void* arg0, void* arg1) { TextWindow_WriteInnings(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x20), arg1); }

/* Writes the fourth number as innings pitched, with thirds. */
void SeasonMessage_WriteInnings4(void* arg0, void* arg1) { TextWindow_WriteInnings(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x24), arg1); }

extern s32 TextWindow_WriteMonth(void*, u32, void*);
/* Writes the first number as the name of a month. */
void SeasonMessage_WriteMonth1(void* arg0, void* arg1) { TextWindow_WriteMonth(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x18), arg1); }

/* Writes the second number as the name of a month. */
void SeasonMessage_WriteMonth2(void* arg0, void* arg1) { TextWindow_WriteMonth(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x1c), arg1); }

/* Writes the third number as the name of a month. */
void SeasonMessage_WriteMonth3(void* arg0, void* arg1) { TextWindow_WriteMonth(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x20), arg1); }

/* Writes the fourth number as the name of a month. */
void SeasonMessage_WriteMonth4(void* arg0, void* arg1) { TextWindow_WriteMonth(arg0, *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x24), arg1); }

/* Writes the name of the user's team. */
void SeasonMessage_WriteUserTeam(void *arg0, int arg1) {
    TextWindow_SetColor(arg0, 0xD02D);
    TextWindow_WriteText(arg0, TextWindow_GetTeamName(arg0, (u32)Season_GetUserTeam()), (void *)arg1);
}

/* Writes the name of the first team of the message. */
void SeasonMessage_WriteTeam1(void *arg0, int arg1) {
    TextWindow_SetColor(arg0, 0xD02D);
    TextWindow_WriteText(arg0, TextWindow_GetTeamName(arg0, *(u32 *)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x10)), (void *)arg1);
}

/* Writes the name of the second team of the message. */
void SeasonMessage_WriteTeam2(void *arg0, int arg1) {
    TextWindow_SetColor(arg0, 0xD02D);
    TextWindow_WriteText(arg0, TextWindow_GetTeamName(arg0, *(u32 *)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x14)), (void *)arg1);
}

/* Writes the name of the MLB Life player. */
void SeasonMessage_WriteLifePlayer(void *arg0, int arg1) {
    u16 id = Life_GetPlayerId();
    TextWindow_WritePlayerName(arg0, TextWindow_GetPlayerName(arg0, id), arg1);
}

/* Writes the name of the first player of the message. */
void SeasonMessage_WritePlayer1(void *arg0, int arg1) {
    u16 *p = (u16 *)MessageQueue_GetDetails(SeasonMessage_GetQueue());
    TextWindow_WritePlayerName(arg0, TextWindow_GetPlayerName(arg0, p[2]), arg1);
}

/* Writes the name of the second player of the message. */
void SeasonMessage_WritePlayer2(void *arg0, int arg1) {
    u16 *p = (u16 *)MessageQueue_GetDetails(SeasonMessage_GetQueue());
    TextWindow_WritePlayerName(arg0, TextWindow_GetPlayerName(arg0, p[3]), arg1);
}

/* Writes the name of the third player of the message. */
void SeasonMessage_WritePlayer3(void *arg0, int arg1) {
    u16 *p = (u16 *)MessageQueue_GetDetails(SeasonMessage_GetQueue());
    TextWindow_WritePlayerName(arg0, TextWindow_GetPlayerName(arg0, p[4]), arg1);
}

extern void **SlideList_CreateNodeBase(void **);
extern void *SlideList_InitEntry(u8 *);
/* Writes the name of the fourth player of the message. */
void SeasonMessage_WritePlayer4(void *arg0, int arg1) {
    u16 *p = (u16 *)MessageQueue_GetDetails(SeasonMessage_GetQueue());
    TextWindow_WritePlayerName(arg0, TextWindow_GetPlayerName(arg0, p[5]), arg1);
}

/* Writes the name of the fifth player of the message. */
void SeasonMessage_WritePlayer5(void *arg0, int arg1) {
    u16 *p = (u16 *)MessageQueue_GetDetails(SeasonMessage_GetQueue());
    TextWindow_WritePlayerName(arg0, TextWindow_GetPlayerName(arg0, p[6]), arg1);
}

/* Writes the name of the sixth player of the message. */
void SeasonMessage_WritePlayer6(void *arg0, int arg1) {
    u16 *p = (u16 *)MessageQueue_GetDetails(SeasonMessage_GetQueue());
    TextWindow_WritePlayerName(arg0, TextWindow_GetPlayerName(arg0, p[7]), arg1);
}

extern s32 TextWindow_WriteAverage(void*, s32, s32, u32, void*);
/* Writes the first number as a batting average, with three decimals. */
void SeasonMessage_WriteAverage(void* arg0, void* arg1) {
    u32 v = *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x18);
    if (v == 0x3E8) {
        TextWindow_WriteAverage(arg0, 1, 3, 0x64, arg1);
    } else {
        TextWindow_WriteAverage(arg0, 0, 3, v, arg1);
    }
}

void fn_1_1B9090(void* arg0, void* arg1) {
    u32 v = *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x1c);
    TextWindow_WriteNumber(arg0, v, arg1);
}

void fn_1_1B90DC(void* arg0, void* arg1) {
    u32 v = *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x20);
    TextWindow_WriteNumber(arg0, v, arg1);
}

void fn_1_1B9128(void* arg0, void* arg1) {
    u32 v = *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x18);
    TextWindow_WriteNumber(arg0, v, arg1);
}

void fn_1_1B9174(void* arg0, void* arg1) {
    u32 v = *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x1c);
    TextWindow_WriteNumber(arg0, v, arg1);
}

extern s32 TextWindow_WriteEarnedRunAverage(void*, u32, void*);
extern void *TextWindow_GetInjuryName(void *, int);
extern u32 *Player_GetConditionData(int);
int IconHolder_Get(int *);
int NodeHolder_Get(int *);
/* Writes the third number as an earned run average. */
void SeasonMessage_WriteEarnedRunAverage(void* arg0, void* arg1) {
    u32 v = *(u32*)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x20);
    TextWindow_WriteEarnedRunAverage(arg0, v, arg1);
}

void fn_1_1B920C(void *arg0, int arg1) {
    u16 *p = (u16 *)MessageQueue_GetDetails(SeasonMessage_GetQueue());
    TextWindow_WriteText(arg0, TextWindow_GetInjuryName(arg0, p[2]), (void *)arg1);
}

void fn_1_1B9268(void *arg0, void *arg1) {
    u16 *p = (u16 *)MessageQueue_GetDetails(SeasonMessage_GetQueue());
    u32 v = *Player_GetConditionData(p[2]);
    TextWindow_WriteNumber(arg0, (v >> 16) & 0xFF, arg1);
}

#pragma optimize_for_size reset

/* Sets what the holder of an icon keeps. */
void IconHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the icon a holder keeps. */
extern "C" void *IconHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Gives the icon a holder keeps, to use it at once. */
void **IconHolder_Access(void *arg0) { return (void **)IconHolder_Get((int *)arg0); }
#pragma dont_inline reset

/* Gives the icon a holder keeps. */
int IconHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
/* Keeps another icon and deletes the one before. */
extern "C" void IconHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Sets what the holder of a group of drawings keeps. */
void NodeHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

/* Gives the group a holder keeps, to use it at once. */
int NodeHolder_Access(int *arg0) { return NodeHolder_Get(arg0); }
#pragma dont_inline reset

/* Gives the group of drawings a holder keeps. */
int NodeHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
/* Keeps another group of drawings and deletes the one before. */
extern "C" void NodeHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Sets up a slide: a mover that takes several drawings from one place to another in some frames. */
extern "C" void *Slide_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_454D8);
    Math_ClearVec4((char *)arg0 + 0x10);
    *(u8 *)((char *)arg0 + 0x2C) = 0;
    *(u8 *)((char *)arg0 + 0x2D) = 0;
    *(u8 *)((char *)arg0 + 0x2E) = 0;
    SlideList_Create((char *)arg0 + 0x30);
    ((V1B975C *)arg0)->vf28();
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Creates the empty list of drawings of a slide. */
void *SlideList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_4550C);
    SlideList_CreateEndNode((char *)arg0 + 0x10);
    *(int *)((char *)arg0 + 0x40) = 0;
    return arg0;
}

/* Creates the end mark of the list, linked to itself. */
void *SlideList_CreateEndNode(void *arg0) {
    void **p = arg0;
    SlideList_CreateNodeBase(p);
    *p = ((u8 *)lbl_1_data_45518);
    SlideList_InitEntry((u8 *)p + 0x10);
    p[2] = p;
    p[1] = p;
    return p;
}

/* Starts the plain part of an entry of the list. */
void **SlideList_CreateNodeBase(void **arg0);

#pragma dont_inline on
/* Clears the remembered place of an entry. */
void *SlideList_InitEntry(u8 *arg0);
#pragma dont_inline reset

extern void *Memory_NewInHeap(s32, s32);
extern void *lbl_1_data_45518[];
#pragma dont_inline on
/* Destroys one entry of the list. */
void* SlideList_DestroyNode(void* arg0, int arg1);
#pragma dont_inline reset

extern void *lbl_1_data_4550C[];

#pragma dont_inline on
/* Destroys the list of drawings of a slide. */
void *SlideList_Destroy(void *arg0, int arg1);
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
extern "C" void *SlideList_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
#pragma dont_inline reset
#pragma cplusplus reset


void *SlideList_InitEntry(u8 *);
#pragma cplusplus on


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus reset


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
/* Gives the entry before another. */
int SlideList_GetPreviousNode(int* arg0);

/* Gives the entry after another. */
s32 SlideList_GetNextNode(void *arg0);

/* Gives what an entry of the list keeps. */
s32 SlideList_GetNodeEntry(s32 arg0);


extern void *Memory_NewInHeap(s32, s32);
extern void *lbl_1_data_45518[];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

s32 lbl_1_data_44FF8 = 1;
s32 lbl_1_data_44FFC = 4;
/* not read by the code of the file */
f32 lbl_1_data_45000 = 0.9f;
MessageCode lbl_1_data_45004[51] = {
    { { 0, 52, 0 }, 0, 0, 0xd000 },
    { { 0, 52, 0 }, 0, 0, 0xd001 },
    { { 0, 60, 0 }, 0, 0, 0xd002 },
    { { 0, 64, 0 }, 0, 0, 0xd003 },
    { { 0, 68, 0 }, 0, 0, 0xd004 },
    { { 0, 72, 0 }, 0, 0, 0xd005 },
    { { 0, 76, 0 }, 0, 0, 0xd006 },
    { { 0, 80, 0 }, 0, 0, 0xd007 },
    { { 0, 84, 0 }, 0, 0, 0xd008 },
    { { 0, 88, 0 }, 0, 0, 0xd009 },
    { { 0, 92, 0 }, 0, 1, 0xd00a },
    { { 0, 96, 0 }, 0, 1, 0xd00b },
    { { 0, 100, 0 }, 0, 1, 0xd00c },
    { { 0, 104, 0 }, 0, 1, 0xd00d },
    { { 0, 108, 0 }, 0, 1, 0xd00e },
    { { 0, 112, 0 }, 0, 1, 0xd00f },
    { { 0, 116, 0 }, 0, 1, 0xd010 },
    { { 0, 120, 0 }, 0, 1, 0xd011 },
    { { 0, 124, 0 }, 0, 1, 0xd012 },
    { { 0, 128, 0 }, 0, 1, 0xd013 },
    { { 0, 132, 0 }, 0, 1, 0xd014 },
    { { 0, 136, 0 }, 0, 1, 0xd015 },
    { { 0, 140, 0 }, 0, 1, 0xd016 },
    { { 0, 144, 0 }, 0, 1, 0xd017 },
    { { 0, 148, 0 }, 0, 1, 0xd018 },
    { { 0, 152, 0 }, 0, 1, 0xd019 },
    { { 0, 156, 0 }, 0, 0, 0xd01a },
    { { 0, 160, 0 }, 0, 0, 0xd01b },
    { { 0, 164, 0 }, 0, 0, 0xd01c },
    { { 0, 168, 0 }, 0, 0, 0xd01d },
    { { 0, 172, 0 }, 0, 0, 0xd01e },
    { { 0, 176, 0 }, 0, 0, 0xd01f },
    { { 0, 180, 0 }, 0, 0, 0xd020 },
    { { 0, 184, 0 }, 0, 0, 0xd021 },
    { { 0, 188, 0 }, 0, 0, 0xd022 },
    { { 0, 192, 0 }, 0, 0, 0xd023 },
    { { 0, 52, 0 }, 0, 0, 0xd024 },
    { { 0, 196, 0 }, 0, 0, 0xd025 },
    { { 0, 200, 0 }, 0, 0, 0xd026 },
    { { 0, 204, 0 }, 0, 0, 0xd027 },
    { { 0, 208, 0 }, 0, 0, 0xd028 },
    { { 0, 52, 0 }, 0, 0, 0xd029 },
    { { 0, 56, 0 }, 1, 0, 0xd02a },
    { { 0, 56, 0 }, 1, 0, 0xd02b },
    { { 0, 56, 0 }, 1, 0, 0xd02c },
    { { 0, 56, 0 }, 1, 0, 0xd02d },
    { { 0, 56, 0 }, 1, 0, 0xd02e },
    { { 0, 56, 0 }, 1, 0, 0xd02f },
    { { 0, 56, 0 }, 1, 0, 0xd030 },
    { { 0, 56, 0 }, 1, 0, 0xd031 },
    { { 0, 56, 0 }, 1, 0, 0xd032 }
};
void *lbl_1_data_45400[54] = {
    0, 0, (void *)SeasonMessage_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_1B7F5C,
    (void *)fn_1_1B7F60, (void *)SeasonMessage_StartText, (void *)SeasonMessage_DrawCode, (void *)fn_1_1B8148,
    (void *)SeasonMessage_ReadCode, (void *)SeasonMessage_WriteWordForNumber, (void *)SeasonMessage_StartPage,
    (void *)fn_1_1B8610, (void *)fn_1_1B8614, (void *)SeasonMessage_WriteText1, (void *)SeasonMessage_WriteText2,
    (void *)SeasonMessage_WriteText3, (void *)SeasonMessage_WriteText4, (void *)SeasonMessage_WriteNumber1,
    (void *)SeasonMessage_WriteNumber2, (void *)SeasonMessage_WriteNumber3, (void *)SeasonMessage_WriteNumber4,
    (void *)SeasonMessage_WriteOrdinal1, (void *)SeasonMessage_WriteOrdinal2, (void *)SeasonMessage_WriteOrdinal3,
    (void *)SeasonMessage_WriteOrdinal4, (void *)SeasonMessage_WriteInnings1, (void *)SeasonMessage_WriteInnings2,
    (void *)SeasonMessage_WriteInnings3, (void *)SeasonMessage_WriteInnings4, (void *)SeasonMessage_WriteMonth1,
    (void *)SeasonMessage_WriteMonth2, (void *)SeasonMessage_WriteMonth3, (void *)SeasonMessage_WriteMonth4,
    (void *)SeasonMessage_WriteUserTeam, (void *)SeasonMessage_WriteTeam1, (void *)SeasonMessage_WriteTeam2,
    (void *)SeasonMessage_WriteLifePlayer, (void *)SeasonMessage_WritePlayer1, (void *)SeasonMessage_WritePlayer2,
    (void *)SeasonMessage_WritePlayer3, (void *)SeasonMessage_WritePlayer4, (void *)SeasonMessage_WritePlayer5,
    (void *)SeasonMessage_WritePlayer6, (void *)SeasonMessage_WriteAverage, (void *)fn_1_1B9090,
    (void *)fn_1_1B90DC, (void *)fn_1_1B9128, (void *)fn_1_1B9174, (void *)SeasonMessage_WriteEarnedRunAverage,
    (void *)fn_1_1B920C, (void *)fn_1_1B9268, 0
};
void *lbl_1_data_454D8[13] = {
    0, 0, (void *)Slide_Destroy, (void *)Slide_StartTo, (void *)Slide_Start, (void *)Slide_TakePlaces,
    (void *)Slide_AddDrawing, (void *)Slide_Update, (void *)Slide_Return, (void *)Slide_Finish, (void *)Slide_Clear,
    (void *)fn_1_1CA84, (void *)Slide_HasArrived
};
void *lbl_1_data_4550C[3] = { 0, 0, (void *)SlideList_Destroy };
void *lbl_1_data_45518[6] = {
    0, 0, (void *)SlideList_DestroyNode, (void *)SlideList_GetPreviousNode, (void *)SlideList_GetNextNode,
    (void *)SlideList_GetNodeEntry
};

