#include "types.h"

typedef struct { void* s; u8 pad[0xc]; } E;
s32 func_08B11284(void* a, void* b);
E* func_08A03560(void* k, E* e, s32 n) { s32 i; for (i = 0; i < n; i++) { if (func_08B11284(e[i].s, k) == 0) return &e[i]; } return 0; }
