#include "types.h"

typedef struct { u8 pad[0x29c]; u8 sub[0xe0]; void* q; } S;
void func_0886DC24(void* p, s32 a);
void func_0886DB58(void* p, s32 a, s32 b);
void func_08A6E890(void* q, s32 a);
void func_0893A210(S* p) { func_0886DC24(p->sub, 0); func_0886DB58(p->sub, 0, 1); if (p->q != 0) func_08A6E890(p->q, 0); }
