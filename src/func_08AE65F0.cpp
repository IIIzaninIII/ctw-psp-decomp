#include "types.h"

extern "C" {
#include "globals.h"
void func_08AE84E0(void*);
void func_0893834C(void*);
void func_08AE65F0(u8* p, s32 f) { if (p != 0) { func_08AE84E0(p + 0x10); if (f & 1) func_0893834C(p); } }
}
