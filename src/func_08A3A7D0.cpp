#include "stats.h"

// Repassa para Stats::Add44 na instância global; $a1 chega intacto ao método.
void func_08A3A7D0(s32 unused, u32 n) {
    g_stats.Add44(n);
}
