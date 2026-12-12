#include "stats.h"

// Repassa para Stats::Add34 na instância global; $a1 chega intacto ao método.
void func_08A3A7B0(s32 unused, u32 n) {
    g_stats.Add34(n);
}
