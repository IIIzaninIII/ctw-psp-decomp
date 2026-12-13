#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { u8 pad[0xa4]; s32 v; } R;
R* func_0888B830(void*, u8);
typedef struct { u8 pad[0x57]; u8 k; u8 pad2[0x928 - 0x58]; void* m; } S;
s32 func_089E49A4(S* p) { s32 r = 0; if (p->m != 0 && func_0888B830(p->m, p->k) != 0 && func_0888B830(p->m, p->k)->v != 0) r = func_0888B830(p->m, p->k)->v; return r; }
}
