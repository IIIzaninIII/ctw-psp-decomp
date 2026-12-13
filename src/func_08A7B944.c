#include "types.h"

typedef struct { u8 pad[0x682]; s16 v; } S;
void func_08AD23AC(S* p);
void func_08A7B944(S* p) { func_08AD23AC(p); if (p->v > 0) { p->v -= 2; if (p->v < 0) { p->v = 0; } } }
