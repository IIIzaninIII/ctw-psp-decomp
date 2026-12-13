#include "types.h"

typedef struct { u8 pad[0x74]; u8 sub[4]; } S;
s32 func_08834A64(S* p);
void func_08A40490(void* q, void* a);
void func_08A10088(void* q);
void func_08834AC8(S* p, void* q) { if (func_08834A64(p) != 0) { func_08A40490(q, p->sub); } else { func_08A10088(q); } }
