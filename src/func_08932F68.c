#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; } T;
static __inline u8 no(T* p) { return (p->f & 4) == 0; }
s32 func_08932F68(T** p) { if (no(*p)) { return 1; } return 0; }
