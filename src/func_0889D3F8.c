#include "globals.h"

typedef struct { u8 pad[0xfc]; u8 a; u8 pad2[7]; s32 b; u8 c; } S;
void func_08AE1BE4(S* p);
void func_0889D3F8(S* p) { func_08AE1BE4(p); if (p->a == 0) { p->c = 1; p->b = D_08BC8164; } }
