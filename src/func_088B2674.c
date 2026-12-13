#include "types.h"

typedef struct { u8 pad[0x48]; s32 f; } S;
void func_088B26AC(S* p, u8 a);
void func_088B2674(S* p) { func_088B26AC(p, (p->f & 4) != 0); }
