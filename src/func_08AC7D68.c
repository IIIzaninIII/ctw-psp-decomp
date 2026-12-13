#include "types.h"

typedef struct { u8 pad[0x4b]; u8 a; u8 b; } S;
void func_08AC7D68(S* p, u8 a, u8 b) { p->a = a; p->b = b; }
