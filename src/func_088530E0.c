#include "types.h"

typedef struct { u8 pad[0x130]; s16 v; } S;
void* func_08852844(S* p);
s32 func_088B0384(void* q);
s16 func_088530E0(S* p) { void* q = func_08852844(p); s16 v = p->v; return v - func_088B0384(q); }
