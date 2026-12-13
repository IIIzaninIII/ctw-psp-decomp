#include "types.h"

extern "C" {
#include "globals.h"
typedef struct { u8 a; u8 b; u8 c; u8 d; } R;
u32 func_08A37C20(void*);
R* func_08A37C88(void*, u32);
u8 func_08A37E48(void* p, s32 k) { for (u32 i = 0; i < func_08A37C20(p); i++) { if (func_08A37C88(p, i)->d == k) return func_08A37C88(p, i)->c; } return 0; }
}
