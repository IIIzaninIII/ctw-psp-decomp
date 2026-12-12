#include "types.h"

// Flag em 0x87 ligada? (o retorno precoce gera o desvio; "return o->flag != 0" vira sltu)
typedef struct { u8 pad[0x87]; u8 flag; } Obj;

u8 func_08849650(Obj* o) {
    if (o->flag) {
        return 1;
    }
    return 0;
}
