#include <cstdlib>
#include "test.h"
#include "profilerlib.h"

int main()
{
    PL::AverageProfiler profiler;
    profiler.Print();

    print(); // From test.h

    return EXIT_SUCCESS;
}
