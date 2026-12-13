#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08989650(void*);
typedef struct { u8 pad[0x2fb4]; u8 c; } S;
void func_0884ED94(S* p) { if (*(s32*)((u8*)&D_08C11258) != 0 && func_08989650(((u8*)&D_08C11258)) == 0x20) p->c = 0; else if (p->c > 0) p->c--; }
}
