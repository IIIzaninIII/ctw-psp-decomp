#include "globals.h"

typedef struct {
    s16 f_0;
    s16 f_2;
} S_0880F2AC_arg1;

void func_0880F2AC(u8 *arg0, S_0880F2AC_arg1 *arg1) {
    arg1->f_2 = (s16) (arg1->f_2 | 3);
    arg1->f_0 = 0;
    arg1->f_2 = (s16) ((arg1->f_2 & ~3) | 2);
    arg1->f_0 = (s16) (*arg0 & 0xFF);
}
