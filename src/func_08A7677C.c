#include "globals.h"

// GE matrix packet: cmd 0x3E then 16× (float>>8 | 0x3F000000). Family 63f7671e72.
static __inline u32 pack(f32 f) {
    u32 bits = *(u32*)&f;
    return (bits >> 8) | 0x3F000000;
}

void func_08A7677C(u32** dl, f32* m) {
    **dl = 0x3E000000;
    *dl = *dl + 1;
    **dl = pack(m[0]);
    *dl = *dl + 1;
    **dl = pack(m[1]);
    *dl = *dl + 1;
    **dl = pack(m[2]);
    *dl = *dl + 1;
    **dl = pack(m[3]);
    *dl = *dl + 1;
    **dl = pack(m[4]);
    *dl = *dl + 1;
    **dl = pack(m[5]);
    *dl = *dl + 1;
    **dl = pack(m[6]);
    *dl = *dl + 1;
    **dl = pack(m[7]);
    *dl = *dl + 1;
    **dl = pack(m[8]);
    *dl = *dl + 1;
    **dl = pack(m[9]);
    *dl = *dl + 1;
    **dl = pack(m[10]);
    *dl = *dl + 1;
    **dl = pack(m[11]);
    *dl = *dl + 1;
    **dl = pack(m[12]);
    *dl = *dl + 1;
    **dl = pack(m[13]);
    *dl = *dl + 1;
    **dl = pack(m[14]);
    *dl = *dl + 1;
    **dl = pack(m[15]);
    *dl = *dl + 1;
}
