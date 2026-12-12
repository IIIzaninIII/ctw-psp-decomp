#include "types.h"

// Grava um byte no último elemento (tamanho 0x3C) de um vetor em 0x1420; a contagem fica em 0x2DDC.
// O índice em variável local evita que o -1 seja dobrado no offset, e o setter inline com parâmetro
// u8 gera o segundo andi 0xff.
typedef struct { u8 pad[0x18]; u8 v; u8 pad2[0x23]; } Elem;
typedef struct {
    u8 pad[0x1420];
    Elem items[109];
    u8 pad2[0x30];
    s32 count;              // 0x2DDC
} Owner;

static __inline void set(Elem* e, u8 v) {
    e->v = v;
}

void func_08806DE4(Owner* o, u8 v) {
    s32 n = o->count - 1;
    set(&o->items[n], v);
}
