#include "types.h"

// Destrutor sem vtable e sem membros a destruir: o corpo é só o "delete this" opcional.
class C_088623B4 {
public:
    ~C_088623B4();
};

C_088623B4::~C_088623B4() {
}
