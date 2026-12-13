#include "types.h"

typedef struct { u8 pad[0x38c]; s32 f; } T;
T* func_08A11974(void* p);
void func_08A43298(void* p) { T* t = func_08A11974(p); t->f &= ~4; }
