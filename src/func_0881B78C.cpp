#include "types.h"

typedef struct { u8 b[8]; } E;
void func_0881C2EC(void* p);
void func_0881B78C(E* p) { for (s32 i = 0; i < 3; i++) { func_0881C2EC(&p[i]); } }
