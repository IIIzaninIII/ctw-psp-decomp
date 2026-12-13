#include "types.h"

typedef struct { u8 pad[0x169]; u8 f; u8 pad2[0x18 - 0x16a + 0x169 - 1]; } E0;
typedef struct { u8 d[24]; } E;
void func_08AC4A1C(u8* p, s8 i) { p[i * 24 + 0x169] = 0; }
