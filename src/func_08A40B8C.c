#include "types.h"

typedef struct { u8 pad[0x33c]; u8 sub[0x13]; u8 v; } T;
T* func_08A11974(void* p);
s32 func_08A54F5C(void* p);
s32 func_08A40B8C(void* p, u8 on) { T* t = func_08A11974(p); if (on) { return func_08A54F5C(t->sub); } t->v = 0; return 1; }
