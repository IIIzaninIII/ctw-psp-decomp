#include "types.h"

typedef struct { u8 pad[0xf16]; u16 v : 1; } T;
T* func_08A11964(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A319E8(void* p, u8 v) { setV(func_08A11964(p), v); }
