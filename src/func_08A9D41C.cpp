#include "types.h"
#include "globals.h"

// Destructor of a resource handle: an id that is released through its manager (D_08C109E0)
// unless it is one of the two "none" values.
void func_089F77F4(void* mgr, u32 id);

class Handle_08C109E0 {
public:
    u32 id;
    bool Valid() const { return id != 0xFFFF && id != (u32)-1; }
    ~Handle_08C109E0();
};

Handle_08C109E0::~Handle_08C109E0() {
    if (Valid()) {
        func_089F77F4(D_08C109E0, id);
    }
}
