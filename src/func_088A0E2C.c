#include "types.h"
#include "globals.h"

typedef struct { u8 d[0x10]; } E;
typedef struct { u8 pad[0x1e4]; u8 f; } S;
E* func_088A0E2C(S* p) { return *(E**)D_08C10E78 + p->f; }
