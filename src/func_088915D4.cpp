#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08891160(void*, s32);
typedef struct { u8 pad[0x78]; s8 b[0x40]; } S;
void func_088915D4(S* p, s32 i, u8 f) { s8 r = 0; if (func_08891160(p, i) != 0 && f == 0) r = -1; ((s8*)p + i)[0x78] = r; }
}
