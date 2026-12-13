#include "types.h"

typedef struct { u8 b[0x1a8]; } E;
void func_08AC16C0(void* p);
void func_08AC2210(E* p) { for (s32 i = 0; i < 8; i++) { func_08AC16C0(&p[i]); } }
