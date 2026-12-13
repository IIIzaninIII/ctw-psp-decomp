#include "types.h"

typedef struct { u8 pad[0x908]; u8 c; u8 pad2[3]; u8 a; u8 b; } S;
void func_089E4A84(S* p, s32 a, s32 b) { p->a = a; p->b = b; if (a == 6) { p->c = 0; } }
