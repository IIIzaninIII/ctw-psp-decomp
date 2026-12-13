#include "types.h"

typedef struct { u8 pad[0x1fa]; s16 a; s16 b; } S;
void func_088A1B68(S* p, s32* v) { p->a = v[0] >> 12; p->b = v[1] >> 12; }
