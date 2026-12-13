#include "types.h"

typedef struct { u8 pad[0xe98]; s32 v; } T;
T* func_08A11964(void* p);
s32 func_08A3179C(void* p) { return !(func_08A11964(p)->v < 0); }
