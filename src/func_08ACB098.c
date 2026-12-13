#include "types.h"

typedef struct { u8 pad[0x48]; u32 f; } S;
s32 func_08AA8994(S* p);
static inline u8 has(S* p) { return (p->f & 2) != 0; }
s32 func_08ACB098(S* p) { if (has(p)) { return 0; } return func_08AA8994(p); }
