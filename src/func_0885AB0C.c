#include "types.h"

typedef struct { u8 pad[0x880]; u8 a[7]; } S;
void func_0885AB0C(S* p) { u32 i; for (i = 0; i < 7; i++) { p->a[i] = i; } }
