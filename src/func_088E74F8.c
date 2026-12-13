#include "types.h"

typedef struct { u8 pad[8]; s32 a, b, x, c, d, e, f, y, g; } S;
s32 func_088E74F8(void* self, S* p) { p->a = 0; p->b = 0; p->c = 0; p->d = 0; p->e = 0; p->f = 0; p->g = 0; return 1; }
