#include "globals.h"

typedef struct { u8 pad[0xa4]; s32 a; s32 b; u8 c; } S;
void func_0885A978(void* m, s32 b, u8 c);
void func_0885B1F8(S* p) { if (p->a != 0) { func_0885A978(D_08C181C8, p->b, p->c); p->a = 0; } }
