#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x72]; u16 f; } T;
void func_089CDC20(void* self, s32 x, T** t) { if (D_08C11258.f_AA8 == 1) { (*t)->f |= 1; } }
