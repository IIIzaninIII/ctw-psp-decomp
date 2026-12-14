#include "globals.h"
typedef struct { u8 p[0x234]; u16 a : 1; u16 b : 1; } S;
void func_0899AEF4(S* s, u8 x, u8 y) { s->a = (u16)!x; s->b = (u16)!y; }
