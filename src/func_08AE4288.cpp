#include "types.h"

extern "C" {
#include "globals.h"
void func_08AE26B8(void*, s32);
typedef struct { u8 pad[0x1b80]; void* a; u8 c; } S;
void func_08AE4288(S* p) { if (p->a != 0) { p->c--; if (p->c == 0) { func_08AE26B8(p->a, 1); p->a = 0; } } else p->c = 0; }
}
