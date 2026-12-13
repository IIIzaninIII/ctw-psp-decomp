#include "types.h"

typedef struct { u8 pad[0x390]; u32 lo : 17; u32 v : 3; } T;
T* func_08A11974(void* p);
static inline void setV(T* t, s32 v) { t->v = v; }
void func_08A431DC(void* p, s32 v) { setV(func_08A11974(p), v); }
