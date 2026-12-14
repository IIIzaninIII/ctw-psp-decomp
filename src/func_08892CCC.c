#include "globals.h"
typedef struct { u8 p[0x1E]; u8 st; } S;
void func_08892CCC(S* s) {
    switch (s->st) {
    case 0: break;
    case 3: s->st = 1; break;
    case 1: break;
    case 2: s->st = 3; break;
    }
}
