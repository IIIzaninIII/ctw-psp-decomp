#include "types.h"

typedef struct { u8 b[0x3c]; } E;
struct S { u8 pad[0x1420]; E e[100]; u8 pad2[0x2ddc - 0x1420 - 100 * 0x3c]; u32 n; };
extern "C" void func_089400A0(E* e, u32 i);
extern "C" void func_088066A8(S* p) { for (u32 i = 0; i < p->n; i++) func_089400A0(&p->e[i], i); }
