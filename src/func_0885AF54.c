#include "types.h"

typedef struct { u8 pad[0x440]; u8 f; } S;
void* func_0885AF54(S* p, s32 b) { if (!b) { return p; } return &p->f; }
