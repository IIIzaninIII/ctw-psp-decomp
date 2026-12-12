#include "stats.h"

void Stats::MaxF4(u32 n) {
    if (data->f_F4 < n) {
        data->f_F4 = n;
    }
}
