#include "../../../../c/examples/frameworks/lessons.h"

#ifdef _WIN32
__declspec(dllexport)
#else
__attribute__((visibility("default")))
#endif
void read_lesson(const char *name, char *output, int size) {
    if (name && output && size > 0) steam_lesson(name, output, (size_t)size);
}
