#include "types.h"

// Escolhe entre os ids 0x2A6 e 0x2A5 conforme um campo do global em 0x08C0C060.
typedef struct { u8 pad[0x1048]; s32 mode; } Global;
extern Global D_08C0C060;

s32 func_0895C7FC(void) {
    if (D_08C0C060.mode) {
        return 0x2A6;
    }
    return 0x2A5;
}
