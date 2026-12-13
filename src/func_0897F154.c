#include "types.h"

typedef struct { u8 pad[0xa]; s16 v; } T;
void func_089764B4(void* p, T* t);
void func_0897F154(void* p, T* t) { func_089764B4(p, t); t->v -= 0x28; }
