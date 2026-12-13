#include "globals.h"

typedef struct { u8 pad[0x10]; u8 v; } S;
s32 func_088D014C(void* m);
void func_08AB861C(S* p);
void func_08AB8724(S* p) { if (p->v != 0 && func_088D014C(&D_08BF4888) == 0) { p->v = 0; func_08AB861C(p); } }
