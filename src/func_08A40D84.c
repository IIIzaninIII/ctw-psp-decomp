#include "types.h"

typedef struct { u8 pad[0x38c]; u32 lo : 10; u32 v : 1; } T;
T* func_08A11974(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A40D84(void* p, u8 v) { T* t = func_08A11974(p); setV(t, v); }
