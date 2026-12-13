#include "globals.h"

typedef struct { u16 a; u16 b; } S;
void func_088CE234(S* p, u16 b) { p->b = b; p->a = *(s32*)(D_088D0000 + 0x812c); }
