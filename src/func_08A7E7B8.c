#include "types.h"

typedef struct { u8 pad[0xa4c]; u8 f; } S;
void func_08A7E7B8(S* p) { if (p->f > 0) { p->f--; } }
