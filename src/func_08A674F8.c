#include "globals.h"
typedef struct { u8 pad[0x68]; u32 f; } S;
S* func_08A05F28(void);
s32 func_08A674F8(void) { u32* p = &func_08A05F28()->f; return ((*p >> 6) & 3) != 0; }
