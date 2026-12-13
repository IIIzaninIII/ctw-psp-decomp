#include "types.h"

extern "C" {
#include "globals.h"
void func_08AA4B68(void*, s32, s32, s32);
void func_088630F4(u8* p, s32 a, s32 b, s32 c) { func_08AA4B68(p, a, b, c); if (c == 0x10) p[0x4fc] = 0; }
}
