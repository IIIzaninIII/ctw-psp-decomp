#include "types.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_08B1C8F8;

s32 func_08B35094();

void func_08B1C8F8(S_08B1C8F8* p) {
    func_08B35094(p->f);
}
