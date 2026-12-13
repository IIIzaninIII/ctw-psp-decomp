#include "types.h"

typedef struct { u8 pad[0x4e5]; u8 f; s16 v; } S;
s16 func_088B0384(S* p);
void func_088642D8(S* p, u8 f) { if (f) { p->v = func_088B0384(p); } p->f = f; }
