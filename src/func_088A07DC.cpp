#include "types.h"

extern "C" {
#include "globals.h"
void func_089264B8(void*, u32);
typedef struct { u8 pad[0x1e0]; u32 f; } S;
void func_088A07DC(S* p) { u32 v = (p->f & 0xfc0000) >> 18; if (v != 0x3f) { func_089264B8(D_08C1FFC8, v); p->f |= 0xfc0000; } }
}
