#include "types.h"

typedef struct { u8 pad[0xd]; u8 f; u8 pad2[0x1a]; u8 a[0xc]; u8 b[4]; } S;
void func_089348A4(void* a, void* b, s32 c, s32 d);
void func_089250B0(S* p, s32 d);
void func_08925058(S* p, s32 d) { func_089348A4(p->a, p->b, 1, d); if (p->f != 0) func_089250B0(p, d); }
