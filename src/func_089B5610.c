#include "types.h"

typedef struct { u8 pad[0x5d]; u8 f; u8 pad2[0x10a]; s32 a, b, c; } S;
typedef struct { s32 a, b, c; } V;
void func_089B5664(S* p);
void func_089B5610(S* p, V* v) { if (p->f != 0) func_089B5664(p); v->a = p->a; v->b = p->b; v->c = p->c; }
