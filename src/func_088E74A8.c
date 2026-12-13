#include "types.h"

typedef struct { u8 pad[0x5c8]; void* q; } T;
void func_088EBD00(T** p, s32 a);
void func_088EE368(T** p);
void func_08913B74(void* q);
void func_0890189C(void* p);
void func_088E74A8(T** p) { T* t = *p; func_088EBD00(p, 1); func_088EE368(p); func_08913B74(t->q); func_0890189C(t); *p = 0; }
