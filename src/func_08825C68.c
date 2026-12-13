#include "types.h"

typedef struct { u8 pad[0x268]; u8 v[0x20]; } E;
void func_08825910(void* e, s32 a);
void func_08825C68(u8* p, s32 a, s32 i) { func_08825910(p + i * 0x20 + 0x268, a); }
