#include "types.h"

typedef struct { u8 b[0x6c]; s32 a; u8 c[8]; } E;
void func_088C611C(E* e);
void func_088C6650(E* p) { s32 i; for (i = 0; i < 4; i++) { if (p[i].a != 0) func_088C611C(&p[i]); } }
