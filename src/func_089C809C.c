#include "globals.h"

typedef struct { u8 pad[0xf1a]; u8 v; } S;
void func_089F56C0(void* p, u8 a);
void func_089C809C(S* p, u8 a) { p->v = a; func_089F56C0(&D_08C1F980, a); }
