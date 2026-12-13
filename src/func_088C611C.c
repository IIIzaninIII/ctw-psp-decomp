#include "types.h"

typedef struct { u8 pad[0x74]; u8 v; } S;
void func_088C6090(S* p);
void func_088C611C(S* p) { if (p->v >= 3) { p->v -= 2; } if (p->v < 3) { func_088C6090(p); } }
