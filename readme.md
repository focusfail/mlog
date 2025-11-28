# macrolog
Just a simple macro-only logging lib you should probably
not use because I have no idea what I am doing.

## usage
It's really just a logging lib. As simple as can be!
```c
#define MACRO_LOG_LEVEL MACRO_DEBUG_LEVEL
#include "mlog.h"

int main(void) {
    LOG_ERROR("ABORT! ABORT!");
    LOG_WARN("Be warned!");
    LOG_INFO("Intriguing...");
    LOG_DEBUG("Don't mind me.");

    LOG_INFO("I can format too. %s", "See!");
}
```
--

It will insert the full path of the file into the message.
If you don't want that you can add `-ffile-prefix-map=/path/to/your/source/=/`
to your compile commands. (Only works for GCC/Clang afaik)
