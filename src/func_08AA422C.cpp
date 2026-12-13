#include "types.h"

typedef struct { u8 b[0x3c]; } E;
void func_08AAD760(void* p);
void func_08AA422C(E* p) { for (u32 i = 0; i < 16; i++) { func_08AAD760(&p[i]); } }
