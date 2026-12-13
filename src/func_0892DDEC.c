#include "types.h"

typedef struct { u8 pad[0x608]; u8 sub[0x510]; u8 v; } T;
void func_0892DE0C(void* p, void* s, u8 v);
void func_0892DDEC(void* p, T* t) { func_0892DE0C(p, t->sub, t->v); }
