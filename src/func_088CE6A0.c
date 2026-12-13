#include "globals.h"

typedef struct { u8 f0; u8 f1; u8 pad4[0x2]; s32 f4; u8 f8; u8 padc[0x3]; s32 fc; s32 f10; s32 f14; u8 pad41dc[0x41c4]; u8 f41dc; } S;
s32 func_08B10F98(void*, void*, void*);
s32 func_088CE6A0(S* p) { s32 r7; p->f8 = 0; p->f4 = 0; p->f0 = 0; p->fc = -1; p->f10 = -1; p->f14 = -1; r7 = func_08B10F98((u8*)p + 0x18, 0, 0x3e); p->f1 = 0; p->f41dc = 0; return r7; }
