#include "types.h"

typedef struct { u8 pad[0x44]; void* v; } T;
void func_08A79E98(void* v, u8 a);
void func_0893EAF4(T* p, u8 a) { func_08A79E98(p->v, a); }
