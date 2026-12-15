#include "globals.h"
typedef struct { u8 pad[0x1AF]; u8 f_1AF; } P_08997E38;
P_08997E38 *func_0891C75C(void);
void func_0891AEF8(P_08997E38 *);
void func_0898DC38(void *, s32, s32, s32, s32, s32);
void func_08997E38(void) {
    if (*(s32 *)((u8 *)&D_08C11258 + 0x1B8) == 1) {
        if (func_0891C75C()->f_1AF) {
            func_0891AEF8(func_0891C75C());
        }
        func_0898DC38(&D_08C11258, 0x19, 0, 0, 0, 0);
    }
}
