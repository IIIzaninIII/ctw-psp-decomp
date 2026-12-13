#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A3CA60(void*);
void func_08A3CC70(void*, s32);
void func_08AC63F0(void*, s32);
void func_08A1768C(void* z, s32** q) { if (func_08A3CA60(q) != 0) { func_08A3CC70(D_08D58FE8, **q); func_08AC63F0(q, 0); } }
}
