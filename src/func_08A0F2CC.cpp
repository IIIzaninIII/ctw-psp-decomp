#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A38604(void*, s32);
typedef struct { u8 pad[0x7f8]; s32 e[5]; s32 n; } S;
void func_08A0F2CC(S* p) { for (s32 i = 0; i < 5; i++) { if (func_08A38604(D_08BC80B4, i) != 0) { p->e[p->n] = func_08A38604(D_08BC80B4, i); p->n++; } } }
}
