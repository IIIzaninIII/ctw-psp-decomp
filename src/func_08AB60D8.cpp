#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void* func_089F6EE4(void*, u16, void*);
typedef struct { u8 pad[0xc]; u8 k[4]; void* a; } S;
void func_08AB60D8(S* p) { if (p->a != 0) func_0893834C(p->a); p->a = func_089F6EE4(D_08C109E0, *(u16*)((u8*)&D_08C16E58 + 4), p->k); }
}
