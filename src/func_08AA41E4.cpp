#include "types.h"

typedef struct { u8 b[0x3c]; } E;
void func_08AA4080(void* p);
void func_08AA41E4(E* p) { for (u32 i = 0; i < 16; i++) { func_08AA4080(&p[i]); } }
