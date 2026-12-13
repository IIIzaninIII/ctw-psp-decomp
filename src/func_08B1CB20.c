#include "types.h"

typedef struct { u8 pad[0x630]; s8 f; } S;
void func_08B1CB20(S* p) { p->f &= ~0x18; }
