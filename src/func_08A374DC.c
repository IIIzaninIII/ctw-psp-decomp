#include "types.h"

typedef struct { u8 pad[0xa5b]; u8 v[1]; } T;
T* func_08A36E2C(void* p);
static inline void setV(T* t, s32 i, u8 v) { t->v[i] = v; }
void func_08A374DC(void* p, s32 i, u8 v) { setV(func_08A36E2C(p), i, v); }
