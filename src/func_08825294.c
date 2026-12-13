#include "globals.h"

typedef struct { u8 pad[0x74]; s32 v; } S;
s32 func_08823E88(void* m, s32 a);
void func_08824508(S* p);
void func_08824CDC(S* p);
void func_08825294(S* p) { if (func_08823E88(D_08BC8138, p->v) != 0) { func_08824508(p); } else { func_08824CDC(p); } }
