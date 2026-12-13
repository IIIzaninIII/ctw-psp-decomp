#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A54A20(void*, s32, s32);
void func_08B1B578(s32, void*, s32, u8, u8, s32);
typedef struct { u8 pad[0x33c]; u8 t[4]; } S;
s32 func_08AA61DC(S* p, s32 x, u8 a, u8 b) { s32 r = func_08A54A20(p->t, x, 0); if (r == 4) return 0; func_08B1B578(1, p, r, a, b, 1); return 1; }
}
