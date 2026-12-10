#include <iostream>
#include "profilerlib.h"

namespace PL {
    AverageProfiler::AverageProfiler() {}

    void AverageProfiler::Print() {
        std::cout << "Dumb stuff from the average profiler\n" ;
    }
}