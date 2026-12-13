#include "types.h"

void func_08A6C6D4(void* p, u8 a);
static inline void call(u8* p, u8 a) { func_08A6C6D4(p + 0x2bb0, a); }
void func_0884F580(u8* p, u8 a) { call(p, a); }
