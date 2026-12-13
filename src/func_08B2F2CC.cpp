#include "types.h"

class C { public: s32 a; u8 pad[0x34]; s32 b, c; u8 pad2[0x10]; s32 d, e, f, g; u8 h; C(); };
C::C() : b(-1), c(-1), d(1), e(0), f(0x43), g(0x43), h(0) { a = 0; }
