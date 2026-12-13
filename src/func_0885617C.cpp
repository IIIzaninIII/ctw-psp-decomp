#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { u8 pad[8]; s16 x; s16 y; } Q;
typedef struct { u8 pad[0xdc]; s16 x; s16 y; u8 pad2[0x1c]; u8 f; u8 g; } S;
void func_08AE1BE4(void*, void*);
void func_0885617C(S* p, Q* q) { func_08AE1BE4(p, q); if (p->f == 0) { p->x = q->x; p->y = q->y; p->g = 1; } }
}
