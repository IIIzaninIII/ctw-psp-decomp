#include "types.h"

typedef struct { u8 pad[0x190]; u8 a; u8 b; } S;
void func_089C15A4(S* p);
void func_089C38C0(void);
void func_089C195C(S* p) { p->a = 1; p->b = 1; func_089C15A4(p); func_089C38C0(); }
