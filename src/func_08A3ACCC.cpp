#include "stats.h"

// Máximo com o valor limitado a 0xFFF.
void Stats::MaxE8(u32 n) {
    if (n >= 0x1000) {
        n = 0xFFF;
    }
    if (data->f_E8 < n) {
        data->f_E8 = n;
    }
}
