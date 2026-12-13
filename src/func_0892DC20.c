#include "types.h"

typedef struct { u8 pad[0x4c]; s32 f; } U;
typedef struct { u8 pad[0x34]; U** u; } S;
void func_0892DC20(S* p, s32* o) { *o = (*p->u)->f; }
