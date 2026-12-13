#include "types.h"

typedef struct { u8 pad[0xe8d]; u8 v; } T;
T* func_08A11964(void* p);
static inline void setV0(T* t, u8 v) { t->v = v; }
static inline void setV(T* t, u8 v) { setV0(t, v); }
void func_08A3170C(void* p, u8 v) { setV(func_08A11964(p), v); }
