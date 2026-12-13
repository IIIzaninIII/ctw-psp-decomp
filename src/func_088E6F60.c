#include "types.h"

void func_08903B3C(void* s, void* b);
void func_088E6CD4(void* a, void* b, void* c, void* d);
void func_088E6F60(void* a, void* b, void* c, void* d) { u8 x[0x100]; u8 y[0x100]; func_08903B3C(c, x); func_08903B3C(d, y); func_088E6CD4(a, b, x, y); }
