#include "types.h"

u32 func_08912A20(void);
void* func_08912A28(void);
void* func_089128A8(void);
s32 func_089137E8(void* l, u32 i);
void func_08A3CCC4(void* p, s32 a);
void func_08A3CD70(void* p, u32 i) { s32 r; if (func_08912A20() < i) r = func_089137E8(func_08912A28(), i - func_08912A20() - 1); else r = func_089137E8(func_089128A8(), i); if (r != 0) func_08A3CCC4(p, r); }
