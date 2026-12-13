#include "types.h"

typedef struct { u8 pad[0x18d]; u8 v; } T;
T* func_08A1197C(void* p);
void func_08A3102C(void* p, s32 m) { T* t = func_08A1197C(p); t->v &= ~m; }
