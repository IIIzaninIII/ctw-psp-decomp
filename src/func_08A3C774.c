#include "types.h"

// Decrementa um contador (se skip == 0) e diz se ele chegou a zero.
typedef struct { u8 pad[0x1C]; u16 remaining; u16 total; } Counter;

u8 func_08A3C774(Counter* c, u8 skip) {
    if (!skip) {
        c->remaining--;
    }
    return c->total != 0 && c->remaining == 0;
}
