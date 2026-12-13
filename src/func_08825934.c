#include "globals.h"

typedef struct { u8 pad[0xc88]; s32 v; } S;
void func_08826010(S* p);
void func_08825C8C(S* p);
void func_08A36124(void* p, void* s);
void func_08825934(S* p) { func_08826010(p); func_08825C8C(p); p->v = -1; func_08A36124(p, D_08B3D970); }
