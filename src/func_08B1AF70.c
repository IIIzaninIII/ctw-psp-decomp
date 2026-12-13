#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; } T;
void func_0893834C(void* p);
void func_08B1AF70(T* p, s32 f) { if (p != 0) { p->vt = D_08B361A8; if (f & 1) func_0893834C(p); } }
