#include "types.h"

typedef struct { u8 pad[0x1c]; s16 a, b, c; } T;
T* func_08A11A48(void* p);
static inline s32 x(s32 v) { return (s16)v; }
void func_08A39AA0(void* p, s32* v) { T* t = func_08A11A48(p); v[0] = x(t->a); v[1] = x(t->b); v[2] = x(t->c); }
