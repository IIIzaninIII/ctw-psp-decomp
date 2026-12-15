#include "types.h"
struct G { u8 pad[0x90]; u8 f90[0x83C - 0x90]; s32 f83c; };
extern "C" G D_08C16478;
extern "C" void func_088F5C10(u8 *);
extern "C" void func_08A13858(void *);
extern "C" void func_08A132F8(void *p, u8 b) {
    if (D_08C16478.f83c != -1) func_088F5C10(D_08C16478.f90);
    if (b) func_08A13858(p);
}
