#include "globals.h"
typedef struct { u8 p[6]; u8 a; u8 b; } E;
typedef struct { u8 p[8]; E* e; } T;
s32 func_089D4C6C(T** t, s32 i) {
    E* e = (*t)->e + i;
    if (e->b) {
        if (e->a) return 2;
        return 0;
    }
    if (e->a) return 1;
    return 2;
}
