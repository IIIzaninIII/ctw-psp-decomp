#include "types.h"

extern "C" {
#include "globals.h"
void* func_089C66B0(void*);
s32 func_08891160(void*, s32);
typedef struct { u8 pad[0x28]; s32 a; s32 b; u8 pad2[8]; s32 c; u8 pad3[0x75 - 0x3c]; u8 f; } Q;
void func_089C8200(void* p, Q* q) { q->a = 0; q->b = 0; q->c = 0; if (func_08891160(func_089C66B0(p), 0x19) != 0 && func_08891160(func_089C66B0(p), 0x18) != 0) q->f = 1; }
}
