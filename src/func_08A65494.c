#include "globals.h"

typedef struct { u8 pad[0xc]; void* vt; u8 a, b, c; u8 pad2; s32 e; s32 d; } S;
void func_088185A0(S* p, s32 a);
static inline void init(S* p, void* vt, s32 e) { p->vt = vt; p->a = 0; p->b = 0; p->c = 0; p->d = 0; p->e = e; }
S* func_08A65494(S* p, s32 e) { func_088185A0(p, 0x41b); init(p, D_08B8346C, e); return p; }
