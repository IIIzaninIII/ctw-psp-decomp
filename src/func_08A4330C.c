#include "types.h"

typedef struct { u8 pad[0x394]; u32 lo : 2; u32 v : 1; } T;
T* func_08A11974(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A4330C(void* p, u8 v) { setV(func_08A11974(p), v); }
