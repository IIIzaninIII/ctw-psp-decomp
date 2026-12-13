#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { u8 pad[0x94]; s32 v; } R;
R* func_08927CA0(void*, u32);
typedef struct { u8 pad[0xb4]; u8 n; } S;
s32 func_089280EC(S* p) { s32 s = 0; for (u32 i = 0; i < p->n; i++) s += func_08927CA0(p, i)->v; return s; }
}
