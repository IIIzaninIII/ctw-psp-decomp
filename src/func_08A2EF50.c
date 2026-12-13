#include "types.h"

typedef struct { u8 pad[0x23e]; u8 v; } T;
T* func_08A1196C(void* p);
s32 func_08A2EF50(void* p) { return func_08A1196C(p)->v == 0; }
