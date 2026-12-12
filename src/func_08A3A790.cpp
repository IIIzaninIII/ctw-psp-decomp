#include "stats.h"

// Repassa para Stats::Add30 na instância global; $a1 chega intacto ao método.
void func_08A3A790(s32 unused, u32 n) {
    g_stats.Add30(n);
}
