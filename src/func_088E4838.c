#include "types.h"

typedef struct { u8 pad[0x10]; void* q; } S;
s32 func_08816EE0(void* q);
void* func_088E4838(S* p) { if (func_08816EE0(p->q) != 0) { return p->q; } return 0; }
