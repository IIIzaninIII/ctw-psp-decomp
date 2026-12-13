#include "types.h"

typedef struct { u8 pad[0x394]; u32 lo : 3; u32 v : 1; } T;
T* func_08A11974(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A40D40(void* p, u8 v) { T* t = func_08A11974(p); setV(t, v); }
