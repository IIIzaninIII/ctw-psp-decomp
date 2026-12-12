#include "stats.h"

// Soma n ao contador i; se estourar, divide todos os contadores por 2 antes.
// O número de contadores fica num global (0x08C0D938 + 0x2D58). A cópia de n em variável
// local gera o "move $a3, $a2" do início.
struct Global08C0D938 {
    u8 pad[0x2D58];
    s32 count;
};
extern Global08C0D938 D_08C0D938;

void Stats::Add11C(s32 i, u32 n) {
    u32 add = n;
    if (data->f_11C[i] + add < data->f_11C[i]) {
        s32 k;
        for (k = 0; k < D_08C0D938.count; k++) {
            data->f_11C[k] >>= 1;
        }
    }
    data->f_11C[i] += add;
}
