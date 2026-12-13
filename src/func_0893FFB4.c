#include "types.h"

typedef struct { u8 pad[8]; s32 a, b, c, d; u8 f; u8 pad2[3]; s32 g; u8 sub[4]; } S;
void func_0893FE14(void* p);
void func_0893FFB4(S* p) { p->a = 0xffff; p->b = 0xffff; p->c = 0xffff; p->d = 0xffff; p->g = 0; p->f = 0; func_0893FE14(p->sub); }
