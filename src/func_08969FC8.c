#include "types.h"

// Zera 29 inteiros e devolve o ponteiro (provável construtor).
// Só bate com -g: sem ele o SNC preenche o delay slot com o alvo do desvio.
typedef struct { s32 v[29]; } Block;

Block* func_08969FC8(Block* p) {
    u8 i = 0;
    do {
        p->v[i] = 0;
        i++;
    } while (i < 29);
    return p;
}
