#include "types.h"

extern "C" {
#include "globals.h"
void func_08AC6A18(void*, u8, s32);
typedef struct { u8 pad[0x14]; void* a[11]; } S;
void func_08AC6AE0(S* p) { for (u8 i = 1; i < 0xb; i++) if (p->a[i] != 0) func_08AC6A18(p, i, 1); }
}
