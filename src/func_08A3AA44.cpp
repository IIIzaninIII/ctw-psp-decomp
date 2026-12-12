#include "stats.h"

void Stats::Max5C(u32 n) {
    if (data->f_5C < n) {
        data->f_5C = n;
    }
}
