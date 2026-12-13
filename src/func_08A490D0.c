#include "types.h"
#include "globals.h"

typedef struct { u8 pad[3]; u8 f; } T;
u8 func_08A490D0(void) { return ((T*)D_08BC80D8)->f; }
