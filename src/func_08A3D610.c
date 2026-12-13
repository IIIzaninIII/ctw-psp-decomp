#include "types.h"

typedef struct { u8 pad[8]; u8 a; u8 x; u16 b; u8 c; } S;
void func_08A3D610(S* p) { p->a = 0; p->b++; if (p->c > 0) { p->c--; } }
