#include "types.h"

typedef struct { u8 pad[0x18]; u8 v; } T;
T** func_0896FA48(void* p);
u8 func_08A4A01C(void* p) { return (*func_0896FA48(p))->v; }
