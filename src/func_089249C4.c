#include "types.h"

typedef struct { u8 pad[8]; u8 g; u8 pad2[2]; u8 f; } S;
void func_089249C4(S* p) { if (p->f == 0) { p->g = 0; } }
