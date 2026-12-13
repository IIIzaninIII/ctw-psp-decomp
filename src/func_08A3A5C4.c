#include "types.h"

typedef struct { u8 pad[0x257]; u8 v; } T;
T* func_08A1196C(void* p);
static inline void setV(T* t, u8 v) { t->v = v; }
void func_08A3A5C4(void* q, void* p, u8 v) { setV(func_08A1196C(p), v); }
