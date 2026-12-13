#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A55188(void*, u32);
typedef struct { u8 pad[0x12]; u8 n; } S;
s32 func_08A54928(S* p) { s32 c = 0; for (u32 i = 0; i < p->n; i++) if (func_08A55188(p, i) != 0) c++; return c; }
}
