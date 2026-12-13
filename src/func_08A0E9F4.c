#include "types.h"

typedef struct { u8 pad[0x1e0]; u32 lo : 25; u32 v : 1; } T;
T* func_08A1195C(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A0E9F4(void* p, u8 v) { setV(func_08A1195C(p), v); }
