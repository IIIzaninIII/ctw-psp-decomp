#include "stats.h"

void Stats::Max80(u32 n) {
    if (data->f_80 < n) {
        data->f_80 = n;
    }
}
