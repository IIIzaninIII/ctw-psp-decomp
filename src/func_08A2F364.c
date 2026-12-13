#include "types.h"

void* func_08A1196C(void* p);
void func_08AC7D68(void* p, u8 a, u8 b);
void func_08A2F364(void* p, u8 a, u8 b) { func_08AC7D68((u8*)func_08A1196C(p) + 0xe0, a, b); }
