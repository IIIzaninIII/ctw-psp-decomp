#include "types.h"

typedef struct { u8 pad[0x14]; u8 sub[4]; } S;
void func_088D5DE0(S* p);
void func_08AC63F0(void* p, s32 a);
void func_088D5C48(S* p) { func_088D5DE0(p); func_08AC63F0(p->sub, 0); }
