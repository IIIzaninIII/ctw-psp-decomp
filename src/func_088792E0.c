#include "types.h"

typedef struct { s32 a, b, c, d; } S;
void func_08879CA8(S* p);
void func_08879D54(S* p, s32 a);
void func_0887940C(S* p);
void func_088792E0(S* p, s32 x, s32 a) { p->a = 0; p->b = 0; p->c = 0; p->d = 0; func_08879CA8(p); func_08879D54(p, a); func_0887940C(p); }
