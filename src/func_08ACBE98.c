#include "types.h"

typedef struct { u8 pad[0x4e4]; u8 a[0x50]; u8 b[4]; } S;
void func_08ACA1E0(void* p);
void func_08ACBE98(S* p, s32 i) { if (i == 0) { func_08ACA1E0(p->a); } else { func_08ACA1E0(p->b); } }
