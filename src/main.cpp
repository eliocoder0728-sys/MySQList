#include "repl/repl.h"
#include "utils/logger.h"

int main()
{
    try
    {
        sqlist::Repl repl;
        repl.run();
    }
    catch (const std::exception& e)
    {
        LOG_ERROR(std::string("Unhandled exception: ") + e.what());
        return 1;
    }
    return 0;
}