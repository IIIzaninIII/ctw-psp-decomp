#include "types.h"

extern "C" {
#include "globals.h"
void func_089B3268(void*, u16);
typedef struct { u8 pad[0x40]; u8 n; } S;
void func_089B32CC(S* p) { for (u16 i = 0; i < p->n; i++) func_089B3268(p, i); }
}
