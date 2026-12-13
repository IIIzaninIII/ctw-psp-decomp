#include "types.h"

typedef struct { u8 pad[0x74]; s32 f; } S;
void func_08806488(S* p, s32 v) { s32* q = &p->f; *q = v; }
