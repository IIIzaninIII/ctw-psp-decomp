#include "types.h"

typedef struct { u8 pad[0x20]; s32 a[1]; } S;
void func_08AB6F28(S* p, s32 i) { p->a[i] = 0; }
