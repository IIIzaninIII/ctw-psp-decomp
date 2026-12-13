#include "types.h"

typedef struct { u8 pad[0x120]; u32 a[3]; } S;
s32 func_08962288(S* p) { s32 r = 0; for (u8 i = 1; i < 2; i++) { if (p->a[i] < p->a[i + 1]) { r = i; } } return r; }
