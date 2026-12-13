#include "types.h"

typedef struct { u8 pad[0x16]; u16 t; u8 pad2[2]; s8 v; } T;
void func_089764B4(void* p, T* t);
void func_089842C8(void* p, T* t) { func_089764B4(p, t); if (t->t == 0x28) { t->v = -1; } }
