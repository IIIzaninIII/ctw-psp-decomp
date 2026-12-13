#include "types.h"

typedef struct { u8 pad[0x258]; u8 v; } T;
T* func_08A1196C(void* p);
void func_08999308(void* q, s32 a);
void func_08A30BBC(void* p, u8 on) { if (on) { func_08A1196C(p)->v = 0; } func_08999308(func_08A1196C(p), 0); }
