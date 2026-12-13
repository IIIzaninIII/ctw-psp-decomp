#include "globals.h"

typedef struct { u8 pad[0x6e]; u16 id[1]; } S;
void func_089F77F4(void* m, u32 id);
void func_088476A4(S* p, s32 i) { func_089F77F4(D_08C109E0, p->id[i]); }
