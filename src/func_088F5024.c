#include "types.h"

typedef struct { u8 pad[0x638]; u8 b[0x100]; } T;
void func_088F4A78(T* d, void* s, s32 n);
void func_08903EDC(T* d, void* s, s32 n);
void func_088F5024(T** p, void* s) { T* t = *p; func_088F4A78(t, s, 0x100); func_08903EDC(t, t->b, 0x100); }
