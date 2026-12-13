#include "types.h"

typedef struct { u8 pad[0x3bb]; u8 a; u8 b; } S;
void func_08AA5324(S* p, s32 a, s32 b);
void func_08AA61BC(S* p, s32 a, s32 b) { p->a = a; p->b = b; func_08AA5324(p, a, b); }
