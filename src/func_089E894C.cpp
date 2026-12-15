#include "types.h"
struct R_089E894C {
    u64 state;
    u64 mul;
    u64 add;
};
extern R_089E894C D_08BEE260;
extern "C" u32 func_089E894C(u32 n) {
    u32 r;
    D_08BEE260.state = D_08BEE260.state * D_08BEE260.mul + D_08BEE260.add;
    r = (u32)D_08BEE260.state;
    if (n == 0) {
        return r;
    }
    return (u32)(((u64)r * n) >> 32);
}
