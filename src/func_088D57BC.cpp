#include "types.h"

typedef struct { u8 b[0x14]; } E;
typedef struct { E e[13]; s32 a; } S;
void func_089D48CC(void* p);
void func_088D57BC(S* p) { p->a = 0; for (s32 i = 0; i < 13; i++) { func_089D48CC(&p->e[i]); } }
