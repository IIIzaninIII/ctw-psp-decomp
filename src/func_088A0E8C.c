#include "types.h"

typedef struct { u8 pad[0xa]; s16 v; } T;
T* func_088A0E2C(void* p);
static inline s16 get(T* t) { return t->v; }
static inline s16 pass(s16 v) { return v; }
void func_088A0E8C(void* p, s32* o) { *o = pass(get(func_088A0E2C(p))); }
