#include "types.h"

struct E { s32 a; u8 pad[2]; u8 b, c; };
class C { public: s32 h; s32 v[4]; u8 pad[0x50]; E e[24]; u8 f; C(); };
C::C() { f = 0; for (u32 i = 0; i < 4; i++) { v[i] = 0; } for (u32 i = 0; i < 24; i++) { e[i].a = 0; e[i].b = 0; e[i].c = 0; } }
