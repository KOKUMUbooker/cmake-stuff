#include "profilerlib.h"
#include <cstdlib>

int main()
{
    PL::AverageProfiler profiler;
    profiler.Print();

    return EXIT_SUCCESS;
}