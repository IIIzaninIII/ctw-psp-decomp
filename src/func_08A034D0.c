#include "types.h"

void func_08A03F14(void);
void func_08A0344C(s32 a, s32 b, s32 c, s32 d, s32 e, void (*f)(void));
void func_08A034D0(s32 a, s32 b, s32 c, s32 d) { func_08A0344C(a, b, c, d, 0, func_08A03F14); }
