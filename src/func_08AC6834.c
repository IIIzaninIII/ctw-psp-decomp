#include "globals.h"

typedef struct { u8 pad[0x3c]; } E;
E* func_08AC6834(s32 i) { return (E*)(D_08B4C890 + i * 0x3c); }
