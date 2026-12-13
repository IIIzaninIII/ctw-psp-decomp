#include "types.h"

void func_08A10088(void* p);
void func_08A31494(void* p, s32 a);
void* func_08A31288(void* p, s32 a) { func_08A10088(p); func_08A31494(p, a); return p; }
