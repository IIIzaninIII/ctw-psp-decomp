#include "types.h"

typedef struct { u8 pad[0x52]; u16 v; } T;
T* func_08A1198C(void* p);
static inline u8 has(T* t) { return (t->v & 0x100) != 0; }
s32 func_08A10C44(void* p) { return !has(func_08A1198C(p)); }
