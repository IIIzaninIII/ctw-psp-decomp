#include "globals.h"

s32 func_08A490E0(void* m);
s32 func_08A4913C(void* m);
s32 func_0882D660(void) { if (func_08A490E0(D_08BC80B1) == 0 || (func_08A490E0(D_08BC80B1) != 0 && (func_08A4913C(D_08BC80B1) == 0xffff || func_08A4913C(D_08BC80B1) == 0x381 || func_08A4913C(D_08BC80B1) == 0x383))) return 1; return 0; }
