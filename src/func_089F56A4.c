#include "types.h"

typedef struct { u8 pad[0x28]; s16 f; } S;
void func_089F56A4(S* p) { s32 m = 2; p->f = p->f > m ? p->f : m; }
