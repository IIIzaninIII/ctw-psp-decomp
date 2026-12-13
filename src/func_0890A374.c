#include "types.h"

typedef struct { u8 pad[0xc]; u16 v; } T;
void func_08909914(u16 a, u16 b);
void func_0890A374(T* a, T* b) { func_08909914(a->v, b->v); }
