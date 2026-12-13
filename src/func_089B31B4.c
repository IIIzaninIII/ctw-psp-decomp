#include "types.h"

typedef struct { s32 id; } T;
T* func_089B31B4(T** t, s32 id) { u8 i; for (i = 0; (u32)i < 16; i++) { T* x = t[i]; if (x != 0 && x->id == id) { return x; } } return 0; }
