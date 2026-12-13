#include "types.h"

typedef struct { u8 pad[0x22]; s16 v; } T;
T* func_0886E4C8(void* p);
s32 func_0889D528(void* p) { if (func_0886E4C8(p) != 0) { return func_0886E4C8(p)->v; } return 0x100; }
