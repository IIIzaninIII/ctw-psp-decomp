#include "types.h"
#include "globals.h"

typedef struct { u8 o; u8 m; } S;
s32 func_088CE2DC(S* p) { return ((p->o + D_08BC812C) & (p->m - 1)) == p->m - 1; }
