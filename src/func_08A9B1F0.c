#include "globals.h"

typedef struct { void* vt; } T;
void func_0893834C(void* p);
void func_08A9B1F0(T* p, s32 f) { if (p != 0) { p->vt = D_08B859E4; if (f & 1) func_0893834C(p); } }
