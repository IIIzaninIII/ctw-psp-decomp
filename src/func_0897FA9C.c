#include "types.h"

typedef struct { u8 pad[0x48]; u32 f; } S;
void func_08975CB0(S* p);
static inline u8 has(S* p) { return (p->f & 2) != 0; }
void func_0897FA9C(S* p) { if (!has(p)) { func_08975CB0(p); } }
