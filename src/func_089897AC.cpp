#include "types.h"

extern "C" {
#include "globals.h"
void func_089897F8(void*);
typedef struct { u8 pad[0xbbc]; s32 v; u8 pad2[8]; u8 f; } S;
void func_089897AC(S* p, s32 v) { p->v = v; p->f = 0; func_089897F8(p); if (v < 4) ((u8*)&D_08BF4888)[0x24] = 0; }
}
