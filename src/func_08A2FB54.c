#include "types.h"

typedef struct { u8 pad[0x124]; s16 v; } T;
T* func_08A1196C(void* p);
static inline void setV(T* t, s16 v) { t->v = v; }
void func_08A2FB54(void* p, s32 v) { setV(func_08A1196C(p), (s16)v); }
