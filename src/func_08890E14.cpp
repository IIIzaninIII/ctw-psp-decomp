#include "types.h"

extern "C" {
#include "globals.h"
void func_088917F4(void*, s32);
typedef struct { s32 a; u8 pad[0x74]; u8 b[0x38]; } S;
S* func_08890E14(S* p) { p->a = 2; func_088917F4(p, 0); for (s32 i = 0; i < 0x38; i++) *((u8*)p + i + 0x78) = 0; return p; }
}
