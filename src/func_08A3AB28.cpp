#include "stats.h"

void Stats::Max7E(u32 n) {
    if (data->f_7E < n) {
        data->f_7E = n;
    }
}
