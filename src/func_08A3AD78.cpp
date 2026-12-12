#include "stats.h"

void Stats::MaxFC(u32 n) {
    if (data->f_FC < n) {
        data->f_FC = n;
    }
}
