#include "types.h"
typedef struct { s32 f0; void *f4; u8 f8[8]; } G;
extern G D_08C18148;
extern u8 D_08B6D2F8[];
void func_08B1C88C(void);
void func_08B15348(u8 *, s32, s32, void (*)(void));
void func_08857D34(void) { G *g = &D_08C18148; u8 *v = D_08B6D2F8; g->f4 = v; func_08B15348(g->f8, 8, 0xC, func_08B1C88C); }
