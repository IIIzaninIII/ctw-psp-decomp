#include "types.h"

typedef struct { u8 pad[0x46]; u8 a; u8 b; } S;
void func_088B2834(S* p, s32* a, s32* b) { *a = p->a; *b = p->b; }
