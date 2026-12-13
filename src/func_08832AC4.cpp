#include "types.h"

typedef struct { u8 b[0x20]; } E;
struct S { u8 pad[0x84]; E e[2]; };
extern "C" s32 func_08A10F54(void* p);
extern "C" s32 func_08A10DA8(void* p);
extern "C" void func_088319E0(void* p);
extern "C" s32 func_08831998(void* p);
extern "C" u8 D_08B3E718[];
extern "C" void func_08A36124(void* p, void* q);
extern "C" void func_08832AC4(S* p) { for (s32 i = 0; i < 2; i++) { if (func_08A10F54(&p->e[i]) != 0 && func_08A10DA8(&p->e[i]) == 0) func_088319E0(&p->e[i]); } if (func_08831998(&p->e[0]) != 0 && func_08831998(&p->e[1]) != 0) func_08A36124(p, D_08B3E718); }
