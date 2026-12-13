#include "types.h"

extern "C" {
#include "globals.h"
void func_088CFB10(void*);
void func_0893834C(void*);
typedef struct { void* a; } S;
void func_08A6FF7C(S* p, s32 f) { if (p != 0) { func_088CFB10(p->a); if (f & 1) func_0893834C(p); } }
}
