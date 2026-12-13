#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; } T;
T* func_08A1198C(void* p);
s32 func_08A10F6C(void* p) { return (func_08A1198C(p)->f & 2) != 0; }
