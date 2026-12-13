#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A4A01C(void*);
void func_08806494(void*);
void func_088064DC(void*);
void func_08807DF4(u8* p, u8 f) { if (func_08A4A01C(D_08BC80B1) != 0) return; if (f != 0) func_08806494(p + 0x2e1c); else func_088064DC(p + 0x2e1c); }
}
