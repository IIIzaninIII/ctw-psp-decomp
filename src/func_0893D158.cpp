#include "types.h"

typedef struct { u8 b[0x54]; } E;
typedef struct { E e[8]; s32 a; u8 b; } S;
void func_0893CF30(void* p);
void func_0893D158(S* p) { p->b = 0; p->a = 0; for (u32 i = 0; i < 8; i++) { func_0893CF30(&p->e[i]); } }
