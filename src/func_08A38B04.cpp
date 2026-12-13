#include "types.h"

extern "C" {
#include "globals.h"
u8* func_08A36E2C(void*);
s32 func_08A38B04(void* p, s32 i) { if (func_08A36E2C(p)[i + 0x94f] == 0x80) return 0; return func_08A36E2C(p)[i + 0x94f]; }
}
