#include "types.h"
typedef struct { u8 d[44]; } E44;
typedef struct { u8 pad[0xA]; u8 idx; } I;
typedef struct { u8 pad[0xFC]; I *i; u8 pad2[0x34C - 0x100]; E44 e[1]; } P;
void func_0882A6C8(E44 *, s32);
void func_08828C04(P *p) {
    func_0882A6C8(&p->e[p->i->idx], 0);
}
