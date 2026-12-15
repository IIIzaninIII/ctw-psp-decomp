#include "types.h"
extern u8 D_08BF4868[];
void func_08A2E3A8(u8 *);
void func_08836460(u8 *p) { if (p[0x75]) { u8 *a[1]; a[0] = p; func_08A2E3A8(D_08BF4868); a[0][0x75] = 0; } }
