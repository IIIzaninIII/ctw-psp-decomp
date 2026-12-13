#include "globals.h"

typedef struct { u8 pad[0xa4]; s32 a; s32 b; u8 c; } S;
void func_0885A9EC(void* m, s32 b, u8 c);
void func_0885A644(void* m);
void func_0885AB0C(void* m, s32 a);
void func_0885A354(S* p) { if (p->a != 0) { func_0885A9EC(D_08C181C8, p->b, p->c); func_0885A644(D_08C181C8); func_0885AB0C(D_08C181C8, 1); p->a = 0; } }
