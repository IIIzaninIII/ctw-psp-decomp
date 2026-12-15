#include "globals.h"
typedef struct { void *v; } F_08A19924;
typedef struct { u8 pad[0x14]; F_08A19924 f_14; } S_08A19924;
extern u8 D_08D56320[];
void func_08A0AD38(F_08A19924 *);
void func_08A198E4(S_08A19924 *, s32);
void func_08A19924(S_08A19924 *arg0, u8 arg1) {
    if (arg1) {
        F_08A19924 t;
        t.v = D_08D56320;
        arg0->f_14 = t;
        func_08A0AD38(&arg0->f_14);
    } else {
        func_08A198E4(arg0, arg1);
    }
}
