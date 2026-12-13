#include "types.h"

typedef struct { u8 pad[0x234]; u16 lo : 3; u16 v : 1; } T;
T* func_08A1196C(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A2D7D0(void* p, u8 v) { setV(func_08A1196C(p), v); }
