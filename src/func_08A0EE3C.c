#include "globals.h"

typedef struct { s32 a; s32 b; } S;
s32 func_08A2BA50(void* m, s32 a);
s32 func_08A2B5E0(void* m, s32 a);
s32 func_08A0EE3C(S* p) { u8* m = D_08BC80B0; if (func_08A2BA50(m, p->b) != 0) return func_08A2B5E0(m, p->b); return 0; }
