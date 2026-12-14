#include "globals.h"
typedef struct { u8 pad[7]; u8 id; u8 on; u8 p[3]; } E;
s32 func_08A85508(E* e, s32 id) {
    {
        u32 i;
        for (i = 0; i < 4; i++, e++) { if (e->id == id && e->on != 0) return 1; }
    }
    return 0;
}
