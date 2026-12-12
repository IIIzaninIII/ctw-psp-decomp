#include "task.h"

// func_08A360B4, then virtual slot 10, then the handler passed in.
void Task::func_08A36124(TaskHandler h) {
    func_08A360B4();
    v10();
    (this->*h)();
}
