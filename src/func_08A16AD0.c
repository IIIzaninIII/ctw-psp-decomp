#include "types.h"

typedef struct { s32 h; f32 x, y; u8 pad[8]; s32 a, b, c; } S;
void func_08A18440(S* p, s32 a, s32 b, s32 c, f32 x, f32 y);
void func_08A16AD0(S* p) { func_08A18440(p, p->a, p->b, p->c, p->x, p->y); }
