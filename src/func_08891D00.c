#include "types.h"

typedef struct { u8 pad[0xc]; s32 v; } S;
void func_089E887C(s32 v);
void func_08891D00(void* p, S* s) { func_089E887C(s->v); }
