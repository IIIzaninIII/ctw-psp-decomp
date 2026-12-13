#include "types.h"

typedef struct { u8 pad[0x224]; u32 lo : 8; u32 v : 1; } T;
T* func_08A1196C(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A2FBFC(void* p, u8 v) { T* t = func_08A1196C(p); setV(t, v); }
