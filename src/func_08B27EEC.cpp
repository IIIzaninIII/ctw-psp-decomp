#include "types.h"

class C { public: s32 v[4]; s32 a, b, c; C(); };
C::C() { a = 0; b = 0; c = 0; for (u32 i = 0; i < 4; i++) { v[i] = 0; } a = 0; b = 0; c = 0; }
