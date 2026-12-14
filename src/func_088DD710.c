#include "globals.h"

typedef struct {
    u8 pad0[0xC];
    s32 f_C;
    s32 f_10;
    s32 f_14;
} S_088DD710_b;

typedef struct {
    u8 pad0[0x164];
    S_088DD710_b *f_164;
} S_088DD710;

u8 *func_088DD710(S_088DD710 *arg0) {
    S_088DD710_b *b = arg0->f_164;

    if (b != 0) {
        if (b->f_14 == 0) {
            if (b->f_C == 0) {
                if (b->f_10 != 0) {
                    return D_08B40D28;
                }
            } else {
                return D_08B40CE4;
            }
        } else {
            return D_08B40CD0;
        }
    } else {
        return D_08B40CCC;
    }
    return D_08B40D34;
}
