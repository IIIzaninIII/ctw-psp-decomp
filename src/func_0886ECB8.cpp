#include "types.h"

extern "C" {
#include "globals.h"
void func_0886ED18(void*, s32);
typedef struct { s16 f; u8 g; } S;
void func_0886ECB8(S* p) { if (p->f & 0x4000) { p->f |= 0x8000; } else { func_0886ED18(p, p->f & 0x3fff); p->f &= ~0x3fff; p->g = 0xff; } }
}
