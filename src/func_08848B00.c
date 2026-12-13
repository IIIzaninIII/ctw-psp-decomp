#include "types.h"

typedef struct { s32 a; s32* b; } T;
T* func_08848EA4(void* p);
s32 func_08848B00(void* p) { return *func_08848EA4(p)->b; }
