#include "globals.h"

typedef struct { u8 pad[0x110]; s32 v; } S;
s32 func_088BDD04(void* m);
void func_08AB7A14(S* p);
void func_08AB7DCC(S* p) { p->v = func_088BDD04(D_08BF5C80); func_08AB7A14(p); }
