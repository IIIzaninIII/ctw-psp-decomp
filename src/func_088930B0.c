#include "types.h"

typedef struct { u8 pad[0x25]; u8 v; } T;
typedef struct { u8 pad[0x10]; u8 sub[8]; T* t; u8 pad2[2]; u8 f; } S;
void func_088CE234(void* p, s32 a);
void func_088930B0(S* p) { p->f = p->t->v == 0; func_088CE234(p->sub, 0x5a); }
