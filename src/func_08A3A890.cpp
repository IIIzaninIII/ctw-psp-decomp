#include "stats.h"

StatsData* func_08A05F38();

// Com a lista de inicialização o "ori 1" sai antes do "sw f_8", como no alvo (atribuir
// f_8 e f_C no corpo inverte os dois).
Stats::Stats() : data(func_08A05F38()), f_8(0), f_C(1) {
}
