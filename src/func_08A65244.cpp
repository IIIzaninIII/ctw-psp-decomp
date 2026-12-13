#include "types.h"

typedef struct { u8 b[0xd8]; } E;
void func_08A649C4(void* p);
void func_08A65244(E* p) { for (u32 i = 0; i < 16; i++) { func_08A649C4(&p[i]); } }
