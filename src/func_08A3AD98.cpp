#include "stats.h"

void Stats::Max100(u32 n) {
    if (data->f_100 < n) {
        data->f_100 = n;
    }
}
