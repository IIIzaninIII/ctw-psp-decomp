#include "types.h"

typedef struct { u8 pad[0x20]; u8 a; u8 b; } S;
u16 func_089E8A8C(u32 max);
void func_08930A38(S* p) { u8 b = p->b; if (b != 0) { p->a = b; return; } p->a = func_089E8A8C(10) + 10; }
