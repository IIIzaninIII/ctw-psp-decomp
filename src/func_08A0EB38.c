#include "types.h"

typedef struct { u8 pad[0x48]; u32 a : 12; u32 b : 1; } T;
T* func_08A1195C(void* p);
static inline void setB(T* t, u8 v) { t->b = v; }
void func_08A0EB38(void* p, u8 v) { setB(func_08A1195C(p), v); }
