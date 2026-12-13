#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; } S;
static __inline u8 no(S* p) { return (p->f & 4) == 0; }
s32 func_08877DD8(void* self, S* p) { if (no(p)) { return 0; } return 1; }
