#include "types.h"

typedef struct { u8 pad[0xc]; u8 f; u8 pad2[0xb]; u8 d[0x20]; } S;
void func_08B10D94(void* d, void* s, s32 n);
void func_08945084(S* p, void* s) { func_08B10D94(p->d, s, 0x20); p->f = 1; }
