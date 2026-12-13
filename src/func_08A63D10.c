#include "types.h"

s32 func_08A63D10(s32 a) {
    switch (a) {
    case 0:
    case 3:
    case 6:
    case 7:
        return 0;
    case 1:
    case 2:
    case 4:
    case 5:
        return 1;
    default:
        return 0;
    }
}
