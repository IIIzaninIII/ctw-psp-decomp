#include "types.h"

typedef struct { u8 pad[0x1dc]; s32* q; } S;
s32 func_088A0FF4(S* p) { if (*p->q) { return 1; } return 0; }
