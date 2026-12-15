#include "types.h"

extern "C" void func_0893834C(void *);

struct N_08944FCC { void *f_0; N_08944FCC *f_4; };

struct L_08944FCC {
    N_08944FCC *prev;
    N_08944FCC *next;
    ~L_08944FCC() {
        if (prev != 0) {
            prev->f_4 = next;
            next->f_0 = prev;
            prev = 0;
        }
    }
};

struct A_08944FCC {
    L_08944FCC link;
    virtual ~A_08944FCC() {}
};

struct B_08944FCC : A_08944FCC {
    virtual ~B_08944FCC();
    static void operator delete(void *q) { func_0893834C(q); }
};

B_08944FCC::~B_08944FCC() {
}
