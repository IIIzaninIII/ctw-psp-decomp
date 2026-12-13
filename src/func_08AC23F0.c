#include "types.h"

typedef struct { u8 b[0x184]; s32 a; u8 c[0x20]; } E;
void func_08AC2AE8(E* e);
void func_08AC23F0(E* p) { s32 i; for (i = 0; i < 8; i++) { if (p[i].a != 0) func_08AC2AE8(&p[i]); } }
