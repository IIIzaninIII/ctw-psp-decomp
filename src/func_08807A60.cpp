#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A0AF2C(void*);
void func_08A49078(void*, s32, s32);
void func_08A0AED8(void*);
void func_08A0AF58(void*);
void func_088076C8(void*, s32);
typedef struct { u8 pad[0x2de0]; u8 t[4]; } S;
void func_08807A60(S* p, s32 k) { if (func_08A0AF2C(p->t) != 0) { func_08A49078(D_08BC80B1, k, 0); func_08A0AED8(p->t); func_08A0AF58(p->t); func_088076C8(p, 0); } }
}
