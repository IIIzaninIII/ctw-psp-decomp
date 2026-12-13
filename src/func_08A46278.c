#include "types.h"
#include "globals.h"

static __inline void set(u8 a, u8 b) { u8* g = D_08BC8220; g[0xa4c] = a != 0; g[0xa4d] = b != 0; }
void func_08A46278(void* self, u8 a, u8 b) { set(a, b); }
