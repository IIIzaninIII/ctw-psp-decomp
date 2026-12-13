#include "types.h"

typedef struct { u8 b[0x78]; } E;
void func_088C6090(void* p);
void func_088C6528(E* p) { for (s32 i = 0; i < 4; i++) { func_088C6090(&p[i]); } }
