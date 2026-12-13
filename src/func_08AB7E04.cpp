#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { u8 pad[0xc]; u16 c; } R;
R* func_08AB6D3C(void*, s32);
typedef struct { u8 pad[0x100]; s32 k; } S;
u16 func_08AB7E04(S* p) { u16 r = 0x7c1f; if (func_08AB6D3C(D_08C10D60, p->k) != 0) r = func_08AB6D3C(D_08C10D60, p->k)->c; return r; }
}
