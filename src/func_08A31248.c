#include "types.h"

typedef struct { u8 pad[0x77]; u8 v; } T;
T* func_08A11984(void* p);
s32 func_08A10DF8(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A31248(void* p) { T* t = func_08A11984(p); setV(t, func_08A10DF8(p) == 0); }
