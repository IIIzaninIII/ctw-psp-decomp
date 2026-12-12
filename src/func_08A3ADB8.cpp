#include "stats.h"

void Stats::Max104(u32 n) {
    if (data->f_104 < n) {
        data->f_104 = n;
    }
}
