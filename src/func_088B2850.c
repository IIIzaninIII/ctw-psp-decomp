#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x45]; u8 m; u8 x; u8 o; } S;
s32 func_088B2850(S* p) { return ((D_08BC812C + p->o) & p->m) == p->m; }
