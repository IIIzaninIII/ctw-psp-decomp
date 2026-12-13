#include "globals.h"

typedef struct { u8 pad[0x16c]; void* vt; u8 pad2[0x14]; u8 f; } S;
void func_08852844(S* p);
void func_08852474(S* p, s32 a);
void func_0893D638(S* p, s32 fl) { if (p != 0) { p->vt = D_08B76C74; if (p->f == 0) func_08852844(p); func_08852474(p, 0); if (fl & 1) { *(void**)p = D_08C16E00.head; D_08C16E00.head = p; D_08C16E00.count++; } } }
