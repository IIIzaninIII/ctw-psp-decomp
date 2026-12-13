#include "types.h"

typedef struct { u8 pad[0x70]; s16 v; } S;
void func_089BFD70(S* p, s32 a);
s32 func_089C34A4(S* p) { s32 r = 1; func_089BFD70(p, 1); p->v = 0; return r; }
