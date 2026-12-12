#include "stats.h"

// Repassa para Stats::Add2C na instância global; $a1 chega intacto ao método.
void func_08A3A770(s32 unused, u32 n) {
    g_stats.Add2C(n);
}
