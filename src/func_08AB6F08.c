#include "types.h"

typedef struct { u8 pad[0x20]; s32 a[26]; } S;
void func_08AB6F08(S* p) { s32 i; for (i = 0; i < 26; i++) { p->a[i] = 0; } }
