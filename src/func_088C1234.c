#include "types.h"

typedef struct { u8 pad[0x50]; u8 b; u8 pad2[0x5b]; s16 a; } S;
void func_088C1234(S* p) { p->a = 1; p->b = 0; }
