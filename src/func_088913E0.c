#include "types.h"

typedef struct { u8 pad[0x74]; void* q; } S;
void func_088912F0(S* p);
void func_08973CA8(void* q);
void func_088913E0(S* p, s32 a) { if (a == 0) { func_088912F0(p); } else { func_08973CA8(p->q); } }
