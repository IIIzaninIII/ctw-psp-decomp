#include "types.h"

typedef struct { u8 pad0[0x7C]; u32 f; } T_08A98504;

typedef struct { u8 pad0[0x4]; T_08A98504* q; } S_08A98504;

s32 func_08A984A0();

void func_08A98504(S_08A98504* p) {
    func_08A984A0(p->q->f);
}
