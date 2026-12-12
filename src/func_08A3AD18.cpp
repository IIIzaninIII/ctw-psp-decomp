#include "stats.h"

void Stats::MaxF0(u32 n) {
    if (data->f_F0 < n) {
        data->f_F0 = n;
    }
}
