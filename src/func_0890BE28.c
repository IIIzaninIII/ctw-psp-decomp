#include "types.h"

typedef struct { u8 pad[2]; u8 v; } T;
void func_08908FA8(void* p, T* t, s32 x);
void func_0890BE28(void* p, T* t, s32 x) { t->v = 0x67; func_08908FA8(p, t, x); }
