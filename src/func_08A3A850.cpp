#include "stats.h"

// Repassa para Stats::Add40 na instância global; $a1 chega intacto ao método.
void func_08A3A850(s32 unused, u32 n) {
    g_stats.Add40(n);
}
