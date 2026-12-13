#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x2d1]; u8 f; } T;
static __inline void set(u8 v) { ((T*)D_08C0D160[0])->f = v; }
void func_08A449B8(void* self, u8 v) { set(v); }
