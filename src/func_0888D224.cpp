#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A3179C(void*);
void func_08890320(void*);
void func_0888DB00(void*);
typedef struct { u8 pad[0x9c]; u8 f; } S;
void func_0888D224(S* p) { if (func_08A3179C(D_08BF4868) != 0) { p->f = 1; func_08890320(p); } if (p->f == 0) func_0888DB00(p); }
}
