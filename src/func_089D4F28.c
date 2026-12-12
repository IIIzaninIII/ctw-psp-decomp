#include "types.h"

// Soma o campo u16 'b' de todos os itens de uma lista.
typedef struct { u16 a; u16 b; } Entry;
typedef struct { Entry* items; u16 count; } List;

s32 func_089D4F28(List* l) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < l->count; i++) {
        sum += l->items[i].b;
    }
    return sum;
}
