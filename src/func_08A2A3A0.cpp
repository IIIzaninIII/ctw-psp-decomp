#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08A190B0(void*);
u8* func_08A190C8(void*);
void func_08A2A368(void*, void*);
void func_08A2A2D0(void*, s32);
void func_08A2A3A0(void* p, void* q) { if (func_08A190B0(q) != 0) func_08A2A368(p, func_08A190C8(q) + 0x34); else func_08A2A2D0(p, 0); }
}
