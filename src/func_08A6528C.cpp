#include "types.h"

typedef struct { u8 b[0xd8]; } E;
void func_08A64E64(void* p);
void func_08A6528C(E* p) { for (u32 i = 0; i < 16; i++) { func_08A64E64(&p[i]); } }
