#include "types.h"

typedef struct { u8 pad[0x1e]; u8 s; } S;
void func_08893074(S* p) {
    switch (p->s) {
    case 1: p->s = 2; break;
    case 3: p->s = 1; break;
    }
}
