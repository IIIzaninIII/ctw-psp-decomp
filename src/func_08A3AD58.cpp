#include "stats.h"

void Stats::MaxF8(u32 n) {
    if (data->f_F8 < n) {
        data->f_F8 = n;
    }
}
