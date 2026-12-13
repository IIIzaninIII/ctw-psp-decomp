#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { u8 pad[0xc]; s32 c; s32 d; } T;
s32 func_0890C83C(void*, T**, s32, u16);
s32 func_08908D2C(void* a, T** b, s32 c, u16 d) { s32 r = func_0890C83C(a, b, c, d); if (r != 0) return r; (*b)->c = 0; (*b)->d = 1; return 0; }
}
