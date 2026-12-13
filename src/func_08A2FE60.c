#include "types.h"

typedef struct { u8 pad[0x245]; u8 lo : 6; u8 v : 2; } T;
T* func_08A1196C(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A2FE60(void* p, u8 v) { T* t = func_08A1196C(p); setV(t, v); }
