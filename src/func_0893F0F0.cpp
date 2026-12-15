#include "types.h"
struct G { u8 pad[0x3C]; s32 f3c; bool on() { return f3c != 0; } };
struct X { u8 pad[0x24]; s32 f24; };
extern "C" G *func_08A05F18(void);
extern "C" void func_0893F578(X *, s32, s32);
extern "C" void func_0893F0F0(X *a0, s32 a1) {
    if (!func_08A05F18()->on()) a1 = 0;
    func_0893F578(a0, a1, a0->f24);
}
