#include "types.h"
#include "globals.h"

extern "C" {
typedef struct { s32 r; s32 a; s32 n; s32 f; } E;
s32 func_0890229C(void);
void func_088FFC6C(s32 i) { E* e = (E*)(i * 16 + (u8*)D_08BDB778);i[(E*)D_08BDB778]; if (e->f == 0) { e->n++; e->r = func_0890229C(); e->f = 1; } }
}
