#include "types.h"

typedef struct { u16 x; u16 n; } T;
static __inline u8 has(T* t) { return t->n != 0; }
u8 func_08A0AF2C(T** p) { s32 r = 0; if (*p && !has(*p)) { r = 1; } return r; }
