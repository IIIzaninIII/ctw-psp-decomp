#include "types.h"

extern "C" {
#include "globals.h"
void func_08AA57F0(void*, s8);
void func_08AA5830(void* p) { for (s8 i = 0; i < 5; i++) func_08AA57F0(p, i); }
}
