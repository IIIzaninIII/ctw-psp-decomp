#include "types.h"

struct T { void* q; u8 a; u8 f; };
void func_08A614AC(void* q, s32 a);
void func_0893834C(void* p);
void func_08A60EF4(T* p, s32 f) { if (p != 0) { if (p->q != 0) { func_08A614AC(p->q, 3); p->q = 0; } p->f = 0; if (f & 1) func_0893834C(p); } }
