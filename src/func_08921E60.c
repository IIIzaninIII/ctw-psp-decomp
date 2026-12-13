#include "types.h"

typedef struct { s32 h; f32 v[20]; s32 a; s32 b; } S;
void func_08921E60(S* p) {
    s32 i;
    for (i = 0; i < 20; i++) { p->v[i] = 0.0f; }
    p->a = 0;
    p->b = 0;
}
