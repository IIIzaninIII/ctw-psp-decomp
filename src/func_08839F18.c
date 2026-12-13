#include "types.h"

typedef struct { u8 pad[0x80]; u8 a; u8 b; } T;
typedef struct { u8 pad[0x42]; u8 f; } S;
void func_08839F18(S* p, T** q) { T* t = *q; t->a = 1; t->b = 1; p->f = 1; }
