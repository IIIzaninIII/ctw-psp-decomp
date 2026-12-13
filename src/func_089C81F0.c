#include "types.h"

typedef struct { u8 pad[0x47]; u8 f; } S;
void func_089C81F0(S* p, s32* a, s32* b) { *a = 0; *b = p->f; }
