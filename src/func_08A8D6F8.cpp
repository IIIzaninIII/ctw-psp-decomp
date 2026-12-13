#include "types.h"

typedef struct { u8 a[7]; } S;
bool func_08A8D6F8(S* p) { for (s32 i = 0; i < 7; i++) { if (((u8*)p)[i]) { return true; } } return false; }
