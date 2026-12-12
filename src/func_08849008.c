#include "types.h"

// NONMATCHING (90,48%): liga um flag e copia um vetor de 3 s16. Os dois pares sll/sra por
// componente vêm de dois níveis de inline com parâmetros s16; só a ordem de "sra $a3" e
// "sll $a1" (0x0884902C/30) sai trocada. Mesma forma em 49 funções (ainda não geradas).
// Tentado: ordem do flag, variáveis locais (fora e dentro do inline), 3 níveis, struct
// temporária, C++ (métodos/construtor de Vec3s), tudo em uma linha (efeito do -g).
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { u8 pad[0x28]; Vec3s pos; u8 pad2[0x2F]; u8 dirty; } S;

static __inline void set(Vec3s* v, s16 x, s16 y, s16 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static __inline void set2(Vec3s* v, s16 x, s16 y, s16 z) {
    set(v, x, y, z);
}

void func_08849008(S* p, Vec3s* v) {
    p->dirty = 1;
    set2(&p->pos, v->x, v->y, v->z);
}
