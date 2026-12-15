#include "types.h"
struct P { u8 pad[0x4C]; s32 f4c; u8 f50; P(); };
extern "C" void func_0893CF30(P *);
P::P() : f4c(0xFFFF), f50(1) { func_0893CF30(this); }
