#include "types.h"

typedef struct { u8 pad[0x28]; u8 v; } T;
T* func_08A36C24(void* p, s32 i);
static inline void setV0(T* t, u8 v) { t->v = v; }
static inline void setV(T* t, u8 v) { setV0(t, v); }
void func_08A36A38(void* p, s32 i, u8 v) { setV(func_08A36C24(p, i), v); }
