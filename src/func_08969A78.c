#include "types.h"
#include "globals.h"

typedef struct { u8 d[0x388]; } E;
E* func_08969A78(u16 i) { return (E*)(D_08D559D8 + i * sizeof(E)); }
