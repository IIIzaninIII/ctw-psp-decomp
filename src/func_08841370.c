#include "types.h"

typedef struct { u8 pad[0x96]; u8 a; u8 b; } S;
void func_0883F7E8(S* p);
s32 func_0883F7DC(S* p);
void func_088413B8(S* p);
void func_08841370(S* p) { func_0883F7E8(p); if (func_0883F7DC(p) != 0) { p->b = 1; } func_088413B8(p); p->a = 0; }
