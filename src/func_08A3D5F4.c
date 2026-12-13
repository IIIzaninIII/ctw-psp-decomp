#include "types.h"

typedef struct { u8 pad[8]; u8 a; u8 x; s16 b; u8 c; } S;
void func_08A3D5F4(S* p) { p->a = 1; p->b = 0; p->c++; }
