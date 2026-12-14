#include "types.h"

typedef struct { u8 pad[0xD8]; s32 fD8; u8 pad2[0x210]; s32 f2EC; u8 f2F0[4]; } E_08ADF210;
typedef struct { u8 pad[0x8E4]; s32 f8E4; s32 f8E8; u8 f8EC; } S_08ADF210;
void func_08ADF4F0(S_08ADF210* s);
void func_08ADF514(S_08ADF210* s);
void func_08B357E4(s32 a, void* b);

static __inline E_08ADF210* ent(S_08ADF210* s, s32 i) { return (E_08ADF210*)((u8*)s + i * 0x4C); }

void func_08ADF210(S_08ADF210* s, s32 i) {
    func_08ADF4F0(s);
    if (s->f8EC && s->f8E8 == i) {
        ent(s, i)->f2EC = 0;
        ent(s, i)->fD8 = 0;
    } else {
        func_08B357E4(s->f8E4, ent(s, i)->f2F0);
        ent(s, i)->f2EC = 2;
        ent(s, i)->fD8 = 2;
    }
    func_08ADF514(s);
}
