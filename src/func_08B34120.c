#include "globals.h"

typedef struct { u8 padc[0xc]; u8 fc; u8 fd; u8 fe; u8 ff; u8 f10; u8 f11; } S;
s32 func_08B15348(void*, void*, void*, void*);
S* func_08B34120(S* p) { p->fc = 0xff; p->fd = 0xff; p->fe = 0xff; p->ff = 0xff; p->f10 = 0xff; p->f11 = 0xff; func_08B15348((u8*)p + 0x12, 7, 6, D_08ADD5AC); return p; }
