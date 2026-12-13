#include "types.h"

static __inline u8 isset(u8* p) { return *p != 0; }
void func_08AA0344(u8* p) { if (!isset(p)) { *p = 1; } }
