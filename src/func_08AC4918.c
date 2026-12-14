#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x146]; s16 id; u8 f148; } S_08AC4918;
s32 func_08AC4AEC(S_08AC4918* s);

static __inline void setNone(s32 i) { D_08D5A8B0[i] = -1; }

void func_08AC4918(S_08AC4918* s, s32 id, u8 b) {
    u8 v;  // permuter: reusing v for the -1 keeps the constant out of the compare register
    v = b;
    s->id = id;
    s->f148 = v;
    if (func_08AC4AEC(s) == -(v = 1)) {
        D_08D5A4B0[s->id] = 0;
        D_08D5ACB0[s->id] = 0;
        setNone(s->id);
    }
}
