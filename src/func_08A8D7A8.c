#include "types.h"

// Zera um bloco de estado no offset 0x2B00 e devolve o objeto (provável reset/construtor).
// A constante 8 em variável local faz o "ori 8" subir para antes do último sw (um setter
// inline para f e g também bate).
typedef struct {
    u8 pad[0x2B00];
    s32 a, b, c, d, e, f;   // 0x2B00..0x2B14
    u8 pad2[0x8];
    s32 g;                  // 0x2B20
    u8 pad3[0x30];
    u8 h, i, pad4, j;       // 0x2B54, 0x2B55, 0x2B57
} State;

State* func_08A8D7A8(State* s) {
    s32 k = 8;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    s->d = 0;
    s->e = 0;
    s->f = 0;
    s->g = k;
    s->h = 0;
    s->i = 0;
    s->j = 0;
    return s;
}
