#include "types.h"

typedef struct { u8 pad[0x17c]; u8 e[1][4]; } T;
T* func_089C750C(void* p);
void func_0886EA00(void* p, s32 a);
void func_089C756C(void* p, s32 i, s32 a) { func_0886EA00(func_089C750C(p)->e[i], a); }
