#include "types.h"

// Construtor: zera um bloco de estado no offset 0x2B00 e devolve this (o "move $v0, $a0"
// no delay slot é o retorno implícito de construtor do SN). Nome da classe provisório.
// A constante 8 em variável local faz o "ori 8" subir para antes do último sw.
class State {
public:
    u8 pad[0x2B00];
    s32 a, b, c, d, e, f;   // 0x2B00..0x2B14
    u8 pad2[0x8];
    s32 g;                  // 0x2B20
    u8 pad3[0x30];
    u8 h, i, pad4, j;       // 0x2B54, 0x2B55, 0x2B57

    State();
};

State::State() {
    s32 k = 8;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    f = 0;
    g = k;
    h = 0;
    i = 0;
    j = 0;
}
