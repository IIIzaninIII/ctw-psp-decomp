#include "types.h"

extern "C" {
#include "globals.h"
void func_0881B8F0(void*, s32*, s32*);
void func_0881C3C0(void*, s32);
void func_0881B890(void* p) { s32 a; s32 b; func_0881B8F0(p, &a, &b); if (a != 0) func_0881C3C0(p, a); }
}
