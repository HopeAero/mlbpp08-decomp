/* Functions from 0x000362DC to 0x0003ABC8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_1_data_3970[];
extern u8 lbl_1_data_2078[16];
extern u8 lbl_1_data_21D0[12];
extern u8 lbl_1_data_21DC[12];
extern void Player_Create(void *);
extern void Player_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
#pragma cplusplus on
class Node362DC {
public:
    virtual void destroy(s32);
};
struct List362DC {
    u8 pad[0x18];
    Node362DC *head;
    Node362DC *tail;
};
static inline u8 *InitNode362DC(u8 *node) {
    *(void **)node = lbl_1_data_21DC;
    __construct_array(node + 0xC, (void *)Player_Create, (void *)Player_Destroy, 0xE4, 0x40);
    *(void **)(node + 8) = node;
    *(void **)(node + 4) = node;
    return node;
}
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
#pragma cplusplus on
struct L363DC { s32 vtable; s32 next; };
struct H363DC {
    void *vtbl;
    Node362DC *obj;
};
struct O363DC {
    void *vtbl;
    s32 count;
    s32 blocks;
    s32 lastCount;
    H363DC holder;
    L363DC *link;
};
#pragma cplusplus reset

extern void *EditTeam_Destroy(void *arg0, s32 arg1);
s32 lbl_1_bss_6F68[4];
u8 lbl_1_bss_6F78[0x10] = {0};
extern void Player_ClearAbilities(void *);
extern void Player_Destroy(void *, s32);
extern void __register_global_object(void *, void *, void *);
extern void *memset(void *, int, u32);
extern u8 *PlayerTable_GetById(u16);
extern s32 Roster_CountTeamPlayers(u32);
extern u16 *Roster_GetTeamSlot(u32, s16);
extern void Player_UnpackWithRosterEntry(void *, void *, void *);

typedef struct Bss6F88 {
    u32 unk_0;
    s32 count;
    u16 ids[100];
} Bss6F88;
Bss6F88 gSearchedPlayers = {0};
u32 lbl_1_bss_7058 = 0;
s8 lbl_1_bss_705C = 0;
u32 lbl_1_bss_7060[3] = {0};
u8 lbl_1_bss_706C[0xE4] = {0};
extern s32 lbl_1_bss_6F68[4];

static inline u16 Bss6F88_Get(Bss6F88 *p, s32 i) {
    return p->ids[i];
}

static inline BOOL Bss6F88_IsFull(const Bss6F88 *p) {
    return p->count >= 99;
}

static inline u8 *ChunkList_E4_Get(u8 *list, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    u8 *node = list + 0x14;
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = *(u8 **)(node + 4);
    }
    return node + idx * 0xE4;
}

static inline void Bss6F88_Push(Bss6F88 *p, u16 v) {
    if (p->count < 99) {
        p->ids[p->count++] = v;
    }
}

#pragma cplusplus on
/* Prepares the working copy of an Arrange team: players, two batting orders and rotation. */
extern "C" void *EditTeam_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *node = p + 0x14;
    *(void **)(p + 0) = ((u8 *)lbl_1_data_3970);
    *(void **)(p + 0x3920) = lbl_1_data_2078;
    *(void **)(p + 4) = lbl_1_data_21D0;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 1;
    *(s32 *)(p + 0x10) = 0;
    node = InitNode362DC(node);
    *(void **)(*(u8 **)(p + 0x1C) + 4) = 0;
    Node362DC *old = ((List362DC *)arg0)->head;
    ((List362DC *)arg0)->tail = 0;
    if (old != 0) old->destroy(1);
    *(void **)(p + 0x1C) = p + 0x14;
    *(void **)(p + 0x18) = p + 0x14;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 1;
    *(s32 *)(p + 0x10) = 0;
    memset(p + 0x3924, 0, 0x5F);
    return arg0;
}

/* Frees the working copy of an Arrange team. */
extern "C" void *EditTeam_Destroy(void *arg0, s32 arg1) {
    H363DC *h;
    if (arg0 != 0) {
        O363DC *o = (O363DC *)((u8 *)arg0 + 4);
        if (o != 0) {
            if (o != 0) {
                o->vtbl = lbl_1_data_21D0;
                o->link->next = 0;
                o->link = 0;
                if (o->holder.obj != 0) {
                    o->holder.obj->destroy(1);
                }
                h = &o->holder;
                o->count = 0;
                o->blocks = 1;
                o->lastCount = 0;
                h->obj = 0;
                o->link = 0;
                if (h != 0) {
                    h->vtbl = lbl_1_data_21DC;
                    if (h->obj != 0) {
                        if (h->obj != 0) {
                            h->obj->destroy(1);
                        }
                        h->obj = 0;
                    }
                    __destroy_arr((u8 *)h + 0xC, (void *)Player_Destroy, 0xE4, 0x40);
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
void EditTeam_RemoveStarter(u8 *arg0, int arg1);
s32 EditTeam_FindSubstitute(u8 *, s32, s32);
void Traits_Destroy(void *, s32);
void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma function_align 4
struct Raw364F8 { s32 v[5]; };
struct Words364F8 : public Raw364F8 {
    Words364F8(const Words364F8 &o) : Raw364F8(o) {}
    Words364F8 &operator=(const Words364F8 &o) {
        v[0] = o.v[0];
        v[1] = o.v[1];
        v[2] = o.v[2];
        v[3] = o.v[3];
        v[4] = o.v[4];
        return *this;
    }
};
/* One player of the team. */
class Player364F8 {
public:
    u16 shortName[10];
    u16 lastName[14];
    u16 firstName[14];
    u16 id;
    u8 unk4E, unk4F, unk50, origin;
    u16 uniformNumber;
    u8 recordTeam;
    u8 level;
    u8 skinColor, batType, gloveColor, accessory1, accessory2, unk5B;
    u16 battingForm, pitchingForm;
    u8 unk60, unk61;
    u8 mainPosition;
    u8 aptitudes[9];
    u8 starterAptitude, relieverAptitude, closerAptitude, throwingHand, battingSide, trajectory, contact, power, runSpeed, armStrength, fielding, errorResistance, versusLefty, clutch, catcherSkill;
    Words364F8 traits;
    u8 pitchSpeed, control, stamina, unk93, unk94, birthYear, birthMonth, birthDay, unk98, proYears;
    u16 runsBattedIn, homeRuns, battingAverage, earnedRunAverage;
    s32 voiceKey;
    u8 unkA8;
    u8 unkA9[9];
    u8 unkB2, unkB3, unkB4;
    u8 ownPitchName[9];
    u8 unkBE, ownPitchSideBreak, ownPitchDrop, ownPitchSpeedKept, ownPitchLateness, ownPitchSpeedCut;
    u8 unkC4[9];
    u8 hotZones[9];
    u8 hairStyle, hairColor, beard, beardColor, earringSide, earringColor, glasses, glassesColor;
    s32 face;
};
/* A block of 64 players in a ring. */
class Block364F8 {
public:
    virtual void destroy(s32);
    Block364F8 *next;
    Block364F8 *prev;
    Player364F8 player[64];
};
struct Slot364F8 { u8 player, position, unk2; };
/* The team: its players, the two batting orders and the bench. */
struct Team364F8 {
    void *vtable;
    void *listVtable;
    s32 count;
    s32 blocks;
    s32 lastCount;
    void *ringVtable;
    Block364F8 *next;
    Block364F8 *last;
    u8 data[0x3900];
    void *vtable3920;
    Slot364F8 order[2][9];
    u8 bench[0x28];
    u8 benchCount;

    Player364F8 &at(u32 i) {
        u32 block = i >> 6;
        u32 index = i & 0x3F;
        Block364F8 *node = (Block364F8 *)&ringVtable;
        for (u32 j = 0; j < block; j++) {
            node = node->next;
        }
        return node->player[index];
    }
    Player364F8 &player(u32 i) {
        u32 j;
        Block364F8 *node;
        u32 index;
        u32 block;
        block = i >> 6;
        index = i & 0x3F;
        node = (Block364F8 *)&ringVtable;
        for (j = 0; j < block; j++) {
            node = node->next;
        }
        return node->player[index];
    }
    BOOL onBench(s32 who) {
        for (s32 i = 0; i < benchCount; i++) {
            if (who == bench[i]) {
                return TRUE;
            }
        }
        return FALSE;
    }
    BOOL inOrder(s32 which, s32 who) {
        for (s32 i = 0; i < 9; i++) {
            s32 player = order[which][i].player;
            if (player == who) {
                return TRUE;
            }
        }
        return FALSE;
    }
    void replace(s32 which, s32 who, s32 other) {
        for (s32 i = 0; i < 9; i++) {
            Slot364F8 &slot = order[which][i];
            s32 player = slot.player;
            if (player == who) {
                slot.player = other;
                break;
            }
        }
    }
    void closeBench(s32 who) {
        for (s32 i = 0; i < benchCount; i++) {
            if (who < bench[i]) {
                bench[i]--;
            }
        }
    }
    void popBack() {
        count--;
        if (--lastCount < 0) {
            Block364F8 *node = last;
            if (node != (Block364F8 *)&ringVtable) {
                node->prev->next = node->next;
                node->next->prev = node->prev;
                node->prev = 0;
                node->next = 0;
                if (node != 0) {
                    node->destroy(1);
                }
                lastCount = 63;
                blocks--;
            }
        }
    }
};
/* Takes a player out of the team. */
extern "C" void EditTeam_RemovePlayer(Team364F8 *self, s32 who) {
    u8 kind;
    s32 count;
    s32 i;

    Player364F8 &player = self->player(who);
    count = self->count;
    kind = player.mainPosition;
    if (kind == 1 && self->onBench(who)) {
        EditTeam_RemoveStarter((u8 *)self, who);
    }
    if (kind != 1) {
        if (self->inOrder(0, who)) {
            self->replace(0, who, EditTeam_FindSubstitute((u8 *)self, who, 0));
        }
        if (self->inOrder(1, who)) {
            self->replace(1, who, EditTeam_FindSubstitute((u8 *)self, who, 1));
        }
    }
    for (i = who; i < count - 1; i++) {
        self->at(i) = self->at(i + 1);
    }
    self->popBack();
    self->closeBench(who);
    Slot364F8 *first = self->order[0];
    Slot364F8 *second = self->order[1];
    for (i = 0; i < 9; i++) {
        if (who < first->player) {
            first->player--;
        }
        if (who < second->player) {
            second->player--;
        }
        first++;
        second++;
    }
}
#pragma function_align reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


/* Finds the place of a player in the team by his number. */
int EditTeam_FindPlayer(u8 *arg0, u32 arg1) {
    int found = -1;
    int n = *(s32 *)(arg0 + 8);
    int i;
    for (i = 0; i < n; i++) {
        if (arg1 == *(u16 *)(ChunkList_E4_Get(arg0, i) + 0x58)) {
            found = i;
            break;
        }
    }
    return found;
}
#pragma cplusplus on
#pragma legacy_struct_alignment on
/* Puts the data of a player in place `i` of the team. */
extern "C" void EditTeam_SetPlayer(Team364F8 *self, u32 i, const Player364F8 &from) {
    self->player(i) = from;
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma function_align 4
/* Swaps two players of the team. */
extern "C" void EditTeam_SwapPlayers(Team364F8 *self, s32 a, s32 b) {
    Player364F8 &first = self->player(a);
    Player364F8 &second = self->player(b);
    u8 grade, grade2;

    if (self->onBench(a)) {
        EditTeam_RemoveStarter((u8 *)self, a);
    }
    if (self->onBench(b)) {
        EditTeam_RemoveStarter((u8 *)self, b);
    }
    grade2 = second.level;
    grade = first.level;
    if (grade2 > 2) {
        grade2 = 2;
    }
    first.level = grade2;
    if (grade > 2) {
        grade = 2;
    }
    second.level = grade;
    {
        Player364F8 temp = first;
        first = second;
        second = temp;
        Traits_Destroy(&temp.traits, -1);
    }
}
#pragma function_align reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset



/* Gives a player of the team. */
u8 *EditTeam_GetPlayer(u8 *arg0, u32 arg1) {
    return ChunkList_E4_Get(arg0, arg1) + 0xC;
}
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma function_align 4
#pragma inline_max_size(2000)
#pragma inline_depth(8)
/* Adds a player after the last one; a full block gets another behind it. */
static inline void PushBack387A4(Team364F8 *self, const Player364F8 &player) {
    self->last->player[self->lastCount] = player;
    self->count++;
    if (++self->lastCount >= 64) {
        Block364F8 *node = (Block364F8 *)Memory_NewInHeap(sizeof(Block364F8), 1);
        if (node != 0) {
            node = (Block364F8 *)InitNode362DC((u8 *)node);
        }
        if (node != 0) {
            node->prev = self->last;
            node->next = (Block364F8 *)&self->ringVtable;
            self->last->next = node;
            self->last = node;
            self->blocks++;
            self->lastCount = 0;
        }
    }
}
/* Moves a player to the end of the team. */
extern "C" void EditTeam_MoveToEnd(Team364F8 *self, s32 who) {
    Player364F8 player = self->player(who);
    EditTeam_RemovePlayer(self, who);
    PushBack387A4(self, player);
    Traits_Destroy(&player.traits, -1);
}
#pragma inline_depth(smart)
#pragma inline_max_size reset
#pragma function_align reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


extern int Player_IsSame(u8 *, u8 *, void *);
/* Tells whether the same player is already in the team. */
int EditTeam_HasPlayer(u8 *arg0, void *arg1) {
    int i;
    for (i = 0; i < *(s32 *)(arg0 + 8); i++) {
        if (Player_IsSame(arg0, ChunkList_E4_Get(arg0, i) + 0xC, arg1)) {
            return 1;
        }
    }
    return 0;
}

/* Counts the pitchers and the fielders of the majors and of the minors. */
s32 *EditTeam_CountGroups(u8 *arg0) {
    s32 i;
    memset(lbl_1_bss_6F68, 0, 0x10);
    for (i = 0; i < *(s32 *)(arg0 + 8); i++) {
        u8 *e = ChunkList_E4_Get(arg0, i);
        if (e[0x61] == 1) {
            if (e[0x6E] == 1) {
                lbl_1_bss_6F68[0]++;
            } else {
                lbl_1_bss_6F68[2]++;
            }
        } else if (e[0x61] == 2) {
            if (e[0x6E] == 1) {
                lbl_1_bss_6F68[1]++;
            } else {
                lbl_1_bss_6F68[3]++;
            }
        }
    }
    return lbl_1_bss_6F68;
}

/* Counts the players of the team with a main position. */
int EditTeam_CountPosition(u8 *arg0, u32 arg1) {
    int count = 0;
    int i;
    for (i = 0; i < *(s32 *)(arg0 + 8); i++) {
        if (arg1 == ChunkList_E4_Get(arg0, i)[0x6E]) {
            count++;
        }
    }
    return count;
}
extern u8 lbl_1_data_2870[];
extern u8 lbl_1_data_2A00[];
extern u8 lbl_1_data_2A0C[];
#pragma cplusplus on
#pragma function_align 4
#pragma use_lmw_stmw on
/* A block of 64 numbers in a ring. */
struct NumberBlock395D4 {
    void *vtable;
    NumberBlock395D4 *next;
    NumberBlock395D4 *prev;
    u8 number[64];
    void init() {
        vtable = lbl_1_data_2A0C;
        prev = this;
        next = this;
    }
};
/* A list of player numbers. */
struct NumberList395D4 {
    void *vtable;
    s32 count;
    s32 blocks;
    s32 lastCount;
    NumberBlock395D4 ring;
    void *vtable5C;
    NumberList395D4() {
        vtable5C = lbl_1_data_2870;
        vtable = lbl_1_data_2A00;
        count = 0;
        blocks = 1;
        lastCount = 0;
        ring.init();
    }
    ~NumberList395D4() {
        NumberBlock395D4 *head;
        vtable = lbl_1_data_2A00;
        ring.prev->next = 0;
        ring.prev = 0;
        if (ring.next != 0) {
            ((Node362DC *)ring.next)->destroy(1);
        }
        head = &ring;
        count = 0;
        blocks = 1;
        lastCount = 0;
        head->next = 0;
        ring.prev = 0;
        if (head != 0) {
            ring.vtable = lbl_1_data_2A0C;
            if (head->next != 0) {
                if (head->next != 0) {
                    ((Node362DC *)head->next)->destroy(1);
                }
                ring.next = 0;
            }
        }
    }
    void add(u8 value) {
        ring.prev->number[lastCount] = value;
        count++;
        if (++lastCount >= 64) {
            NumberBlock395D4 *node = (NumberBlock395D4 *)Memory_NewInHeap(sizeof(NumberBlock395D4), 1);
            if (node != 0) {
                node->init();
            }
            if (node != 0) {
                node->prev = ring.prev;
                node->next = &ring;
                ring.prev->next = node;
                ring.prev = node;
                blocks++;
                lastCount = 0;
            }
        }
    }
    u8 &at(u32 i) {
        u32 block;
        u32 index;
        NumberBlock395D4 *node;
        u32 j;
        block = i >> 6;
        index = i & 0x3F;
        node = &ring;
        for (j = 0; j < block; j++) {
            node = node->next;
        }
        return node->number[index];
    }
};
/* The list of free players. */
struct FreeList395D4 : public NumberList395D4 {};
/* Who can take the place of `who` in batting order `which`: a free player of the same position, or else the first free one. */
extern "C" s32 EditTeam_FindSubstitute(u8 *team, s32 who, s32 which) {
    Team364F8 *self = (Team364F8 *)team;
    FreeList395D4 free;
    s32 i;
    u8 position;
    s32 number;

    for (i = 0; i < self->count; i++) {
        Player364F8 &player = self->at(i);
        if (player.mainPosition != 1 && player.level == 1 && who != i) {
            s32 used = 0;
            for (s32 j = 0; j < 9; j++) {
                Slot364F8 &slot = which ? self->order[1][j] : self->order[0][j];
                if (i == slot.player) {
                    used = 1;
                    break;
                }
            }
            if (!used) {
                free.add(i);
            }
        }
    }
    position = 0;
    for (s32 k = 0; k < 9; k++) {
        Slot364F8 *slot;
        if (which) {
            slot = &self->order[1][k];
        } else {
            slot = &self->order[0][k];
        }
        if (who == slot->player) {
            position = slot->position;
        }
    }
    if (position != 0) {
        s32 count = free.count;
        for (s32 n = 0; n < count; n++) {
            number = free.at(n);
            if (position == self->at(number).mainPosition) {
                return number;
            }
        }
    }
    return free.ring.number[0];
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma cplusplus reset


/* Reads the two batting orders and the rotation from the saved team. */
void EditTeam_ReadOrders(u8 *arg0, u8 *arg1) {
    s32 i;
    s32 j;
    u8 *s;
    u8 *d;
    s32 off;
    memset(arg0 + 0x3924, 0, 0x5F);
    for (i = 0; i < 3; i++) {
        s = arg1 + i * 9;
        d = arg0 + i * 9;
        d[0x3924] = s[3];
        d[0x3925] = s[4];
        d[0x3926] = s[5];
        d[0x393F] = s[0x1E];
        d[0x3940] = s[0x1F];
        d[0x3941] = s[0x20];
        d[0x3927] = s[6];
        d[0x3928] = s[7];
        d[0x3929] = s[8];
        d[0x3942] = s[0x21];
        d[0x3943] = s[0x22];
        d[0x3944] = s[0x23];
        d[0x392A] = s[9];
        d[0x392B] = s[0xA];
        d[0x392C] = s[0xB];
        d[0x3945] = s[0x24];
        d[0x3946] = s[0x25];
        d[0x3947] = s[0x26];
    }
    arg0[0x3982] = arg1[0x2444];
    for (j = 0, off = 0; j < 5; j++, off += 8) {
        s = arg1 + off;
        d = arg0 + off;
        d[0x395A] = s[0x241C];
        d[0x395B] = s[0x241D];
        d[0x395C] = s[0x241E];
        d[0x395D] = s[0x241F];
        d[0x395E] = s[0x2420];
        d[0x395F] = s[0x2421];
        d[0x3960] = s[0x2422];
        d[0x3961] = s[0x2423];
    }
}
typedef struct { u8 b[0x36]; } Settings39CAC;
typedef struct { u8 b[0x29]; } Extra39CAC;
#pragma push
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
/* Copies the two batting orders and the rotation kept while the search was open. */
void EditTeam_CopyOrders(void *arg0, const u8 *src) {
    u8 *dst = (u8 *)arg0;
    *(Settings39CAC *)(dst + 0x3924) = *(const Settings39CAC *)src;
    *(Extra39CAC *)(dst + 0x395A) = *(const Extra39CAC *)(src + 0x36);
}
#pragma pop


#pragma function_align 4
/* Takes a pitcher out of the rotation. */
void EditTeam_RemoveStarter(u8 *arg0, int arg1) {
    struct { u8 pad[0x395A]; u8 arr[0x28]; u8 count; } *p = (void *)arg0;
    int i;
    for (i = 0; i < p->count; i++) {
        if (arg1 == p->arr[i]) {
            for (; i < p->count - 1; i++) {
                p->arr[i] = p->arr[i + 1];
            }
            p->count = p->count - 1;
            p->arr[p->count] = 0;
            return;
        }
    }
}
#pragma function_align reset
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
static inline u16 A3A174(u8 *r, s32 i)
{
    if (i < 0) {
        i = 0;
    }
    if (i > 9) {
        i = 9;
    }
    return ((u16 *)r)[i];
}
static inline u16 B3A174(u8 *r, s32 i)
{
    if (i < 0) {
        i = 0;
    }
    if (i > 13) {
        i = 13;
    }
    return ((u16 *)(r + 0x14))[i];
}
static inline u16 C3A174(u8 *r, s32 i)
{
    if (i < 0) {
        i = 0;
    }
    if (i > 13) {
        i = 13;
    }
    return ((u16 *)(r + 0x30))[i];
}
static inline u8 D3A174(u8 *r, u8 i)
{
    if (i < 1) {
        i = 1;
    }
    if (i > 9) {
        i = 9;
    }
    return r[0x62 + i];
}
/* Tells whether two players are the same in names, birth, look and abilities. */
int Player_IsSame(u8 *self, u8 *a, void *b_)
{
    u8 *b = (u8 *)b_;
    s32 i;
    u8 j;

    for (i = 0; i < 10; i++) {
        if (A3A174(a, i) != A3A174(b, i)) {
            return 0;
        }
    }
    for (i = 0; i < 14; i++) {
        if (B3A174(a, i) != B3A174(b, i)) {
            return 0;
        }
    }
    for (i = 0; i < 14; i++) {
        if (C3A174(a, i) != C3A174(b, i)) {
            return 0;
        }
    }
    if ((u16)(a[0x95] + 0x76C) != (u16)(b[0x95] + 0x76C)) {
        return 0;
    }
    if (a[0x96] != b[0x96]) {
        return 0;
    }
    if (a[0x97] != b[0x97]) {
        return 0;
    }
    if (a[0x56] != b[0x56]) {
        return 0;
    }
    if (a[0x57] != b[0x57]) {
        return 0;
    }
    if (a[0x58] != b[0x58]) {
        return 0;
    }
    if (a[0x59] != b[0x59]) {
        return 0;
    }
    if (a[0x5A] != b[0x5A]) {
        return 0;
    }
    if (a[0x5B] != b[0x5B]) {
        return 0;
    }
    if (*(u16 *)(a + 0x5C) != *(u16 *)(b + 0x5C)) {
        return 0;
    }
    if (*(u16 *)(a + 0x5E) != *(u16 *)(b + 0x5E)) {
        return 0;
    }
    if (a[0x62] != b[0x62]) {
        return 0;
    }
    for (j = 1; j < 9; j++) {
        if (D3A174(a, j) != D3A174(b, j)) {
            return 0;
        }
    }
    if (a[0x6F] != b[0x6F]) {
        return 0;
    }
    if (a[0x70] != b[0x70]) {
        return 0;
    }
    if (a[0x71] != b[0x71]) {
        return 0;
    }
    if (a[0x72] != b[0x72]) {
        return 0;
    }
    if (a[0x73] != b[0x73]) {
        return 0;
    }
    if (a[0x74] != b[0x74]) {
        return 0;
    }
    if (a[0x75] != b[0x75]) {
        return 0;
    }
    if (a[0x76] != b[0x76]) {
        return 0;
    }
    if (a[0x77] != b[0x77]) {
        return 0;
    }
    if ((s8)((s8)a[0x78] - 2) != (s8)((s8)b[0x78] - 2)) {
        return 0;
    }
    if ((s8)((s8)a[0x79] - 2) != (s8)((s8)b[0x79] - 2)) {
        return 0;
    }
    if ((s8)a[0x7A] != (s8)b[0x7A]) {
        return 0;
    }
    if (a[0x90] != b[0x90]) {
        return 0;
    }
    if (a[0x91] != b[0x91]) {
        return 0;
    }
    if (a[0x92] != b[0x92]) {
        return 0;
    }
    if (a[0xD6] != b[0xD6]) {
        return 0;
    }
    if (a[0xD7] != b[0xD7]) {
        return 0;
    }
    if (a[0xD8] != b[0xD8]) {
        return 0;
    }
    if (a[0xD9] != b[0xD9]) {
        return 0;
    }
    if (a[0xDA] != b[0xDA]) {
        return 0;
    }
    if (a[0xDB] != b[0xDB]) {
        return 0;
    }
    if (a[0xDC] != b[0xDC]) {
        return 0;
    }
    return a[0xDD] == b[0xDD];
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma function_align reset

/* Forgets the players found with the search. */
void SearchedPlayers_Clear(void) {
    int i;
    gSearchedPlayers.count = 0;
    for (i = 0; i < 100; i++) {
        gSearchedPlayers.ids[i] = 0;
    }
}

/* Forgets the players found with the search when the screen is left. */
void SearchedPlayers_ClearOnLeave(void) {
    int i;
    gSearchedPlayers.count = 0;
    for (i = 0; i < 100; i++) {
        gSearchedPlayers.ids[i] = 0;
    }
}

/* Sets whether the search is for pitchers or for fielders. */
void SearchedPlayers_SetPosition(u32 arg0) {
    lbl_1_bss_7058 = arg0;
}

/* Tells how many players were found with the search and kept. */
s32 SearchedPlayers_GetCount(void) {
    return gSearchedPlayers.count;
}

#pragma use_lmw_stmw on
/* Unpacks one of the players kept from the search. */
void *SearchedPlayers_GetPlayer(s32 arg0) {
    u8 *obj;
    s32 count;
    u8 *record;
    u32 group;
    s32 i;
    if (lbl_1_bss_705C == 0) {
        obj = lbl_1_bss_706C;
        Player_ClearAbilities(obj + 0x7C);
        __register_global_object(obj, Player_Destroy, lbl_1_bss_7060);
        lbl_1_bss_705C = 1;
    }
    memset(lbl_1_bss_706C, 0, 0xE4);
    record = PlayerTable_GetById(gSearchedPlayers.ids[arg0]);
    group = (*(u32 *)(record + 0x50) >> 19) & 0xFF;
    count = Roster_CountTeamPlayers(group);
    for (i = 0; i < count; i++) {
        u16 *p = Roster_GetTeamSlot(group, (s16)i);
        if (*p == *(u16 *)record) {
            Player_UnpackWithRosterEntry(lbl_1_bss_706C, p, record);
            return lbl_1_bss_706C;
        }
    }
    return 0;
}
#pragma opt_common_subs off
/* Keeps a player found with the search, up to 99. */
void SearchedPlayers_Add(u16 arg0) {
    if (!Bss6F88_IsFull(&gSearchedPlayers)) {
        Bss6F88_Push(&gSearchedPlayers, arg0);
    }
}
#pragma opt_common_subs reset

void *lbl_1_data_3970[4] = { 0, 0, (void *)EditTeam_Destroy, 0 };
u32 lbl_1_bss_7150[4];
