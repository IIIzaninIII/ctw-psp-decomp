#include "globals.h"

// GE bone-matrix packet: cmd 0x3C then 12× (float>>8 | 0x3D000000). Family af5752723a.
static __inline u32 pack(f32 f) {
    u32 bits = *(u32*)&f;
    return (bits >> 8) | 0x3D000000;
}

void func_089E1880(u32** dl, f32* m) {
    **dl = 0x3C000000;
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
}
