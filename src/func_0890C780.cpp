#include "types.h"

extern "C" {
#include "globals.h"
s32 func_0889696C(void*);
void** func_08896974(void*, s32);
void func_0890C3E0(void*);
typedef struct { u8 pad[0x10]; void* a; } S;
void func_0890C780(S* p) { for (s32 i = func_0889696C(p->a) - 1; i >= 0; i--) func_0890C3E0(*func_08896974(p->a, i)); }
}
