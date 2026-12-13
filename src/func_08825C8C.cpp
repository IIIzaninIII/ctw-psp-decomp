#include "types.h"

typedef struct { u8 b[0x20]; } E;
typedef struct { u8 pad[0x268]; E e[0x51]; } S;
void func_08826510(void* p, s32 a);
void func_08825C8C(S* p) { for (s32 i = 0; i < 0x51; i++) { func_08826510(&p->e[i], 0); } }
