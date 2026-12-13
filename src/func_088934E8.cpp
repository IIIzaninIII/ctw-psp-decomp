#include "types.h"

extern "C" {
#include "globals.h"
void func_0892012C(void*);
void func_0893834C(void*);
typedef struct { void* a; } S;
void func_088934E8(S* p, s32 f) { if (p != 0) { func_0892012C(p->a); if (f & 1) func_0893834C(p); } }
}
